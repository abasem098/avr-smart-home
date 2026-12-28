 /******************************************************************************
 *
 * Module: Motor
 *
 * File Name: motor.h
 *
 * Description: Header file for the Motor driver
 *
 *******************************************************************************/
#ifndef MOTOR_H_
#define MOTOR_H_

#include "std_types.h"

#define MOTOR_PORT_NO PORTB_ID
#define Driver_Input_Pin1 PIN0_ID
#define Driver_Input_Pin2 PIN1_ID

typedef enum{
	IDLE,CLKW,ACW
} Rotation;



void DcMotor_Init(void);
void DcMotor_Rotate(Rotation state, uint8 speed);
/*Depending on the L293D ic
 *
 * CLKW has 1A L 2A H
 * ACW has 1A H 2A L
 * Stopping should make both L or H
 *
 */


#endif /* MOTOR_H_ */
