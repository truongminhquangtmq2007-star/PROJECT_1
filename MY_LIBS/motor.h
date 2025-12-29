#ifndef MOTOR_H
#define MOTOR_H
#include "stm32f1xx.h"
typedef enum
{
	motor_stop,
	motor_cw,
	motor_ccw,
}motor_state;

typedef struct
{
	GPIO_TypeDef *io_port;
	uint16_t io_Pin;
	TIM_HandleTypeDef *tim; 
	uint32_t tim_channel;
	motor_state state; 
	uint8_t speed;
}MOTOR_TYPEDEF;


void CONTROL_MOTOR(MOTOR_TYPEDEF *motor , motor_state state, uint8_t speed);
void motor_init(MOTOR_TYPEDEF *motor, GPIO_TypeDef *io_port, uint16_t io_Pin, TIM_HandleTypeDef *tim, uint32_t tim_channel);
#endif
