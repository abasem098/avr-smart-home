# Smart Home Controller

An embedded C environmental controller that combines temperature-based fan control, automatic lighting, and a flame alarm on an ATmega32.

**ATmega32 · Embedded C · 16 MHz · Proteus**

## How it works

An LM35 measures temperature and an LDR measures ambient light through the ADC. The application selects fan duty and LED outputs from those readings and displays temperature, light intensity, and fan status on an LCD.

| Temperature | Commanded fan duty |
| --- | --- |
| Below 25 °C | 0% |
| 25–29 °C | 25% |
| 30–34 °C | 50% |
| 35–39 °C | 75% |
| 40 °C and above | 100% |

Three LEDs provide lighting indications as the measured light level changes. A flame input activates the buzzer and a critical-alert message until the sensor clears, after which normal monitoring resumes.

## Hardware and peripherals

The Proteus circuit uses an ATmega32 at 16 MHz, an LM35, LDR, flame sensor model, character LCD, three LEDs, buzzer, and an L293D-driven DC motor. The firmware combines ADC sampling, Timer0 PWM, and GPIO through individual driver modules.

## Build and run

Install Python 3 and an AVR toolchain with AVR-GCC, avr-libc, avr-objcopy, and avr-size on PATH. From the repository directory, run

```sh
python build.py
```

The build creates smart-home.elf and smart-home.hex under firmware/smart-home/Debug/. The firmware directory can also be imported as an AVR Eclipse project.

Open [the Proteus circuit](sim/smart-home.pdsprj) in Proteus 8. Set each application ATmega32 to 16 MHz. The Program File paths are relative to the schematic directory.

`../firmware/smart-home/Debug/smart-home.elf`

The sensor model also requires `Flame.hex` from its installed Proteus library. Update that component's firmware path if your installation differs.

## Project layout

- `firmware/` contains the application entry points, peripheral drivers, and configuration headers.
- `sim/` contains the Proteus project.

## Testing status

The development Proteus circuit is included. A fresh functional simulation of the packaged binary is pending. Physical hardware testing is undocumented.

The current firmware builds with AVR-GCC 7.3.0 at 16 MHz. The Debug build emits warnings about delay accuracy and missing function declarations in peripheral modules.

## Acknowledgments

The shared type definitions and GPIO interfaces draw on Mohamed Tarek course material.
