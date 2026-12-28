/******************************************************************************
 *
 * Module: Buzzer
 *
 * File Name: buzzer.c
 *
 * Description: Source file for the Buzzer driver
 *
 *******************************************************************************/

#include "gpio.h"
#include "buzzer.h"




void Buzzer_init(void){

	GPIO_setupPinDirection(Buzzer_PORT_ID, Buzzer_PIN_ID, PIN_OUTPUT);
	GPIO_writePin(Buzzer_PORT_ID, Buzzer_PIN_ID, LOGIC_LOW);

}

void Buzzer_on(void){

	GPIO_writePin(Buzzer_PORT_ID, Buzzer_PIN_ID, LOGIC_HIGH);
}

void Buzzer_off(void){

	GPIO_writePin(Buzzer_PORT_ID, Buzzer_PIN_ID, LOGIC_LOW);

}








/*void Operate_Buzzer(uint8 PORT_NO, uint8 PIN_NO){

	GPIO_setupPinDirection(PORT_NO, PIN_NO, PIN_OUTPUT);
	GPIO_writePin(PORT_NO, PIN_NO, LOGIC_HIGH);

}

void Stop_Buzzer(uint8 PORT_NO, uint8 PIN_NO){

	GPIO_setupPinDirection(PORT_NO, PIN_NO, PIN_OUTPUT);
	GPIO_writePin(PORT_NO, PIN_NO, LOGIC_LOW);

}*/
