#include "car.h"
#include "motor.h"

MOTOR_TYPEDEF MOTOR_FRONT;
MOTOR_TYPEDEF MOTOR_BACK;

void car_control(Carstate car_state, uint8_t speed)
{
	switch(car_state)
	{
		case car_stop:
			CONTROL_MOTOR(&MOTOR_FRONT , motor_stop, 0);
			CONTROL_MOTOR(&MOTOR_BACK , motor_stop, 0);
			break;
		
		case car_forward:
			CONTROL_MOTOR(&MOTOR_FRONT , motor_stop, 0);
			CONTROL_MOTOR(&MOTOR_BACK , motor_cw, speed);
			break;
		
		case car_backward:
			CONTROL_MOTOR(&MOTOR_FRONT , motor_stop, 0);
			CONTROL_MOTOR(&MOTOR_BACK , motor_ccw, speed);
			break;
		
		case car_left:
			CONTROL_MOTOR(&MOTOR_FRONT , motor_cw, speed);
			CONTROL_MOTOR(&MOTOR_BACK , motor_stop, 0);
			break;
		
		case car_right:
			CONTROL_MOTOR(&MOTOR_FRONT , motor_ccw, speed);
			CONTROL_MOTOR(&MOTOR_BACK , motor_stop, 0);
			break;
		
		default:
			break;
	}
}

void car_init(TIM_HandleTypeDef *htim)
{
	motor_init(&MOTOR_FRONT, GPIOB, GPIO_PIN_15, htim,TIM_CHANNEL_2);
	motor_init(&MOTOR_BACK, GPIOB, GPIO_PIN_14, htim,TIM_CHANNEL_1);
	
	car_control(car_stop,0);
}
