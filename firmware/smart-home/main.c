/******************************************************************************
 *
 * Title: Smart Home
 *
 *******************************************************************************/
/*Libraries and Drivers*/

#include <util/delay.h>
#include <avr/io.h>
#include <avr/interrupt.h>
#include "gpio.h"
#include "led.h"
#include "buzzer.h"
#include "lcd.h"
#include "adc.h"
#include "ldr.h"
#include "flame_sensor.h"
#include "lm35_sensor.h"
#include "motor.h"
#include "pwm.h"
#include "smart_home.h"
#include "common_macros.h"

/*Prototypes*/
void Flame_Sensor(void);
void LDR_Sensor(void);
void Temperature_Sensor(void);
void LCD_Display(void);
void Drivers_Initialization(void);
void Booting(void);

/*Global Variables*/
uint8 Intensity = 0;
uint8 Temperature = 0;

/*Main Function*/
int main(void) {

    Drivers_Initialization();
    Booting();

    while (1) {
        LCD_Display();
        Flame_Sensor();
        LDR_Sensor();
        Temperature_Sensor();

    }
}

/*Functions*/
void Flame_Sensor(void) {
    // Flame sensor function
    if (FlameSensor_getValue()) {
        LCD_clearScreen();
        LCD_moveCursor(ROW1, COL2);
        LCD_displayString("Critical alert!");
        Buzzer_on();
        while (FlameSensor_getValue()) {
            // Wait until the flame sensor is no longer triggered
        }
        LCD_clearScreen();
        Buzzer_off();
    }
}
void LDR_Sensor(void) {
    // LDR sensor function

    Intensity = LDR_getLightIntensity();
    LCD_moveCursor(ROW2, COL14);
    if (Intensity < 10) {
        LCD_intgerToString((int)Intensity);
        LCD_displayString("  "); // Clear remaining characters if any
    } else if (Intensity < 100) {
        LCD_intgerToString((int)Intensity);
        LCD_displayCharacter(' '); // Clear extra digit space if necessary
    } else {
        LCD_intgerToString((int)Intensity);
    }

    if (Intensity > 70) {
        LED_off(RED_LED);
        LED_off(GREEN_LED);
        LED_off(BLUE_LED);
    } else if (Intensity > 51) {
        LED_on(RED_LED);
    } else if (Intensity > 16) {
        LED_on(GREEN_LED);
        LED_on(RED_LED);
    } else {
        LED_on(RED_LED);
        LED_on(GREEN_LED);
        LED_on(BLUE_LED);
    }

}
void Temperature_Sensor(void) {
    // Temperature sensor function
    Temperature = LM35_getTemperature();
    LCD_moveCursor(ROW2, COL6);
    LCD_intgerToString(Temperature);
    if (Temperature >= 40) {
        DcMotor_Rotate(CLKW, 100);
    } else if (Temperature >= 35) {
        DcMotor_Rotate(CLKW, 75);
    } else if (Temperature >= 30) {
        DcMotor_Rotate(CLKW, 50);
    } else if (Temperature >= 25) {
        DcMotor_Rotate(CLKW, 25);
    } else {
        DcMotor_Rotate(IDLE, 0);
    }
}
void LCD_Display(void) {
    // LCD function
    if (BIT_IS_SET(MOTOR_PORT,
            MOTOR_PIN1) || BIT_IS_SET(MOTOR_PORT, MOTOR_PIN2)) {
        LCD_displayStringRowColumn(ROW1, COL3, "FAN is ON");
        LCD_displayStringRowColumn(ROW2, COL1, "Temp=  C ");
        LCD_displayStringRowColumn(ROW2, COL10, "LDR=  %");
    } else {
        LCD_displayStringRowColumn(ROW1, COL3, "FAN is OFF");
        LCD_displayStringRowColumn(ROW2, COL1, "Temp=  C ");
        LCD_displayStringRowColumn(ROW2, COL10, "LDR=   ");
    }
}
void Drivers_Initialization(void) {
    LEDS_init();
    Buzzer_init();
    LCD_init();
    ADC_init();
    LDR_init();
    FlameSensor_init();
    DcMotor_Init();
}
void Booting(void) {
    LCD_displayStringRowColumn(ROW1, COL3, "Booting");
    LCD_sendCommand(LCD_CURSOR_ON);
    _delay_ms(1200);
    LCD_clearScreen();
    LCD_sendCommand(LCD_CURSOR_OFF);
}
