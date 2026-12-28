/******************************************************************************
 *
 * Module: Motor
 *
 * File Name: motor.c
 *
 * Description: Source file for the Motor driver
 *
 *******************************************************************************/
#include "gpio.h"
#include "motor.h"

void DcMotor_Init(void) {
	GPIO_setupPinDirection(MOTOR_PORT_NO, Driver_Input_Pin1, PIN_OUTPUT);
	GPIO_setupPinDirection(MOTOR_PORT_NO, Driver_Input_Pin2, PIN_OUTPUT);

	GPIO_writePin(MOTOR_PORT_NO, Driver_Input_Pin1, LOGIC_LOW);
	GPIO_writePin(MOTOR_PORT_NO, Driver_Input_Pin2, LOGIC_LOW);
	/*IDLE STATE*/

}

void DcMotor_Rotate(Rotation direction, uint8 speed) {

	if (direction == ACW) {
			GPIO_writePin(MOTOR_PORT_NO, Driver_Input_Pin1, LOGIC_LOW);
			GPIO_writePin(MOTOR_PORT_NO, Driver_Input_Pin2, LOGIC_HIGH);
		} else if (direction == CLKW) {
			GPIO_writePin(MOTOR_PORT_NO, Driver_Input_Pin1, LOGIC_HIGH);
			GPIO_writePin(MOTOR_PORT_NO, Driver_Input_Pin2, LOGIC_LOW);
		} else if (direction == IDLE) {
			GPIO_writePin(MOTOR_PORT_NO, Driver_Input_Pin1, LOGIC_LOW);
			GPIO_writePin(MOTOR_PORT_NO, Driver_Input_Pin2, LOGIC_LOW);
		}

	PWM_Timer0_Start(speed);



}
