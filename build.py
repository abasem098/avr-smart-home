"""Build the ATmega32 Debug firmware using AVR-GCC and avr-libc on PATH."""
from pathlib import Path
import subprocess

root = Path(__file__).resolve().parent
for project in sorted((root / "firmware").iterdir()):
    clock = 16000000
    output = project / "Debug"
    output.mkdir(exist_ok=True)
    flags = ["-mmcu=atmega32", f"-DF_CPU={clock}UL", "-std=gnu99", "-Wall",
             "-g2", "-O0", "-fpack-struct", "-fshort-enums", "-ffunction-sections",
             "-fdata-sections", "-funsigned-char", "-funsigned-bitfields"]
    objects = []
    for source in sorted(project.glob("*.c")):
        obj = output / source.with_suffix(".o").name
        subprocess.run(["avr-gcc", *flags, "-c", str(source), "-o", str(obj)], check=True)
        objects.append(str(obj))
    elf = output / (project.name + ".elf")
    subprocess.run(["avr-gcc", "-mmcu=atmega32", *objects, "-o", str(elf)], check=True)
    subprocess.run(["avr-objcopy", "-O", "ihex", "-R", ".eeprom", str(elf),
                    str(elf.with_suffix(".hex"))], check=True)
    subprocess.run(["avr-size", str(elf)], check=True)
