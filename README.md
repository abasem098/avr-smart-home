# Smart-home environmental controller

An ATmega32 reads an LM35 temperature sensor and an LDR through the ADC. It selects fan duty from temperature bands, sets three LEDs from light intensity, and displays status on an LCD. A digital flame input activates a buzzer and a critical-alert message.

## Build and run

From this directory run `python build.py` with Python 3, AVR-GCC, avr-libc, avr-objcopy and avr-size on PATH. Alternatively import `firmware/smart-home/` as an existing AVR Eclipse project. The command-line build used AVR-GCC 7.3.0, GNU99, -O0 and F_CPU=16000000UL. Eclipse import/build is untested. The build warns about unoptimized delay routines and missing declarations for itoa and PWM_Timer0_Start.

Open `sim/smart-home.pdsprj` in Proteus 8. Confirm the ATmega32 is at 16 MHz and its Program File is `../firmware/smart-home/Debug/smart-home.elf`. The separate flame sensor model references Flame.hex in the configured Proteus DATA/LIBRARY folder. On another installation, select the installed model firmware if that path differs.

## Evidence and demo checks

The archive contains a Proteus design and historical firmware. The new source build compiled, linked, generated ELF/HEX and passed the schematic path check. Functional simulation of this copy remains unverified. Physical testing is undocumented.

1. Sweep temperature through 24, 25, 30, 35 and 40 °C. The commanded duties are 0, 25, 50, 75 and 100%. Compare the PWM waveform, motor direction pins and LCD fan indication.
2. Sweep the displayed light percentage through 10, 30, 60 and 80 in both directions. Record all three LED states at each level.
3. Assert flame and check the buzzer and LCD. Cross a temperature threshold while the alarm is active, then clear the flame and observe when the fan updates.

## Credits

The shared type definitions and GPIO interfaces draw on Mohamed Tarek course material.
