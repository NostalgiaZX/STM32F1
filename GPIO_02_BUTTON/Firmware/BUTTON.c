#include "BUTTON.h"
void gpio_config_button(void){
  
  RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
  RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOC,ENABLE);
  GPIO_InitTypeDef gpio_cfg;
  GPIO_StructInit(&gpio_cfg);  
	gpio_cfg.GPIO_Pin=GPIO_Pin_0;
	gpio_cfg.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	gpio_cfg.GPIO_Speed=GPIO_Speed_10MHz;
	GPIO_Init(GPIOA,&gpio_cfg);
	gpio_cfg.GPIO_Pin=GPIO_Pin_13;
	GPIO_Init(GPIOC,&gpio_cfg);
}

