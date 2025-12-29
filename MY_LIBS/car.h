#ifndef CAR_H
#define CAR_H
#include "stm32f1xx.h"

typedef enum
{
	car_stop,
	car_forward,
	car_backward,
	car_left,
	car_right
}Carstate;
void car_control(Carstate car_state, uint8_t speed);
void car_init(TIM_HandleTypeDef *htim);


#endif
