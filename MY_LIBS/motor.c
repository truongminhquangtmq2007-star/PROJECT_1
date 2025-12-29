#include "motor.h"
#include "pwm.h"
void CONTROL_MOTOR(MOTOR_TYPEDEF *motor , motor_state state, uint8_t speed)
{
	switch(state)
	{
		case motor_stop:
			HAL_GPIO_WritePin(motor->io_port,motor->io_Pin, GPIO_PIN_RESET);
			pwm_set_duty(motor->tim,motor->tim_channel,0);
			break;
		
		case motor_cw:
			HAL_GPIO_WritePin(motor->io_port,motor->io_Pin, GPIO_PIN_RESET);
			pwm_set_duty(motor->tim,motor->tim_channel,speed);
			break;
		
		case motor_ccw:
			HAL_GPIO_WritePin(motor->io_port,motor->io_Pin, GPIO_PIN_SET);
			pwm_set_duty(motor->tim,motor->tim_channel,100-speed);
			break;
		default:
			break;
	}
}

void motor_init(MOTOR_TYPEDEF *motor, GPIO_TypeDef *io_port, uint16_t io_Pin, TIM_HandleTypeDef *tim, uint32_t tim_channel)
{
	motor->io_port=io_port;
	motor->io_Pin=io_Pin;
	motor->tim=tim;
	motor->tim_channel=tim_channel;
	HAL_TIM_PWM_Start(motor->tim, motor->tim_channel);
}
