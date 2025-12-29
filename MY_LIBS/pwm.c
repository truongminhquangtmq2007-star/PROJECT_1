#include "pwm.h"
void pwm_set_duty(TIM_HandleTypeDef*tim, uint32_t channel, uint8_t duty)
{
	uint16_t CRR=duty*(tim->Instance->ARR)/100;
	switch(channel)
	{
		case TIM_CHANNEL_1:
			tim->Instance->CCR1=CRR;
			break;
		case TIM_CHANNEL_2:
			tim->Instance->CCR2=CRR;
			break;
		case TIM_CHANNEL_3:
			tim->Instance->CCR3=CRR;
			break;
		case TIM_CHANNEL_4:
			tim->Instance->CCR4=CRR;
			break;
	}
}
