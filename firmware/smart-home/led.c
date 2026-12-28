/******************************************************************************
 *
 * Module: LED
 *
 * File Name: led.c
 *
 * Description: Source file for the LED driver
 *
 *******************************************************************************/
#include "led.h"
#include "gpio.h"

void LEDS_init(void) {

	GPIO_setupPinDirection(LED_PORT_ID, LED_PIN5, PIN_OUTPUT);
	GPIO_setupPinDirection(LED_PORT_ID, LED_PIN6, PIN_OUTPUT);
	GPIO_setupPinDirection(LED_PORT_ID, LED_PIN7, PIN_OUTPUT);

	if (Config == POSITIVE_CONFIG) {
		GPIO_writePin(LED_PORT_ID, LED_PIN5, LOGIC_LOW);
		GPIO_writePin(LED_PORT_ID, LED_PIN6, LOGIC_LOW);
		GPIO_writePin(LED_PORT_ID, LED_PIN7, LOGIC_LOW);
	}

	else if (Config == NEGATIVE_CONFIG) {

		GPIO_writePin(LED_PORT_ID, LED_PIN5, LOGIC_HIGH);
		GPIO_writePin(LED_PORT_ID, LED_PIN6, LOGIC_HIGH);
		GPIO_writePin(LED_PORT_ID, LED_PIN7, LOGIC_HIGH);
	}

}
void LED_on(LED_ID id) {

	if (Config == POSITIVE_CONFIG)

		GPIO_writePin(LED_PORT_ID, id, LOGIC_HIGH);

	else if (Config == NEGATIVE_CONFIG)

		GPIO_writePin(LED_PORT_ID, id, LOGIC_LOW);

}
void LED_off(LED_ID id) {

	if (Config == POSITIVE_CONFIG)

		GPIO_writePin(LED_PORT_ID, id, LOGIC_LOW);

	else if (Config == NEGATIVE_CONFIG)

		GPIO_writePin(LED_PORT_ID, id, LOGIC_HIGH);
}

/*
 *
 *GENERAL DRIVER//////////////////////////////////////////////////
 *
 * void LED_ON(uint8 PORT_NO, uint8 PIN_NO, LED_ConfigType Config) {

 GPIO_setupPinDirection(PORT_NO, PIN_NO, PIN_OUTPUT);

 if (Config==POSITIVE_CONFIG)

 GPIO_writePin(PORT_NO, PIN_NO, LOGIC_HIGH);

 else if (Config==NEGATIVE_CONFIG)

 GPIO_writePin(PORT_NO, PIN_NO, LOGIC_LOW);


 }

 void LED_OFF(uint8 PORT_NO, uint8 PIN_NO, LED_ConfigType Config) {
 GPIO_setupPinDirection(PORT_NO, PIN_NO, PIN_OUTPUT);

 if (Config==POSITIVE_CONFIG)

 GPIO_writePin(PORT_NO, PIN_NO, LOGIC_LOW);

 else if (Config==NEGATIVE_CONFIG)

 GPIO_writePin(PORT_NO, PIN_NO, LOGIC_HIGH);


 }*/
