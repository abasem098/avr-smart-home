/******************************************************************************
 *
 * Title: Smart Home
 *
 * Description: Smart Home Header file
 *
 *******************************************************************************/
#ifndef SMART_HOME_H_
#define SMART_HOME_H_
#include "gpio.h"

#define RED_LED 5
#define GREEN_LED 6
#define BLUE_LED 7
#define MOTOR_PORT PORTB_ID
#define MOTOR_PIN1 PIN0_ID
#define MOTOR_PIN2 PIN1_ID
#define ROW1 0
#define ROW2 1

typedef enum {
    COL1,
    COL2,
    COL3,
    COL4,
    COL5,
    COL6,
    COL7,
    COL8,
    COL9,
    COL10,
    COL11,
    COL12,
    COL13,
    COL14,
    COL15,
    COL16
} LCD_Columns;

#endif /* SMART_HOME_H_ */
