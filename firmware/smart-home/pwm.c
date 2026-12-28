 /******************************************************************************
 *
 * Module: PWM
 *
 * File Name: pwm.c
 *
 * Description: Source file for the PWM driver
 *
 *******************************************************************************/

#include "pwm.h"
#include "gpio.h"
#include "common_macros.h"
#include <avr/io.h>

void PWM_Timer0_Start(uint8 duty_cycle){

	GPIO_setupPinDirection(PWM_PORT , PWM_PIN, PIN_OUTPUT);//output pin
	//GPIO_writePin(PORTB_ID, PIN3_ID);//OC0 pin

	TCNT0 = 0; // Set Timer Initial Value to 0

	TCCR0 |= 0x6D;//Compare Fast PWM, non inverting, 1024 prescalar

	OCR0 = (duty_cycle * 255 + 50) / 100;//to convert the duty cycle percent value to suitable bits number

}

