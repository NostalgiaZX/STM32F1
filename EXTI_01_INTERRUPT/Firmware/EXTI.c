#include "EXTI.h"
void exti_config(void){
	//nvic configure
  NVIC_PriorityGroupConfig(NVIC_PriorityGroup_2);
	NVIC_InitTypeDef nvic_config;
	nvic_config.NVIC_IRQChannel=EXTI0_IRQn;
	nvic_config.NVIC_IRQChannelPreemptionPriority=1;
	nvic_config.NVIC_IRQChannelSubPriority=1;
	nvic_config.NVIC_IRQChannelCmd=ENABLE;
  NVIC_Init(&nvic_config);
	nvic_config.NVIC_IRQChannel=EXTI15_10_IRQn;
  NVIC_Init(&nvic_config);
	
	//exti&gpio config
	GPIO_InitTypeDef gpio_config;
	EXTI_InitTypeDef exti_config;
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_AFIO,ENABLE);
	GPIO_StructInit(&gpio_config);
	gpio_config.GPIO_Pin=GPIO_Pin_0;
	gpio_config.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	GPIO_Init(GPIOA,&gpio_config);
	GPIO_EXTILineConfig(GPIO_PortSourceGPIOA,GPIO_PinSource0);
	exti_config.EXTI_LineCmd=ENABLE;
	exti_config.EXTI_Mode=EXTI_Mode_Interrupt;
	exti_config.EXTI_Trigger=EXTI_Trigger_Rising;
	exti_config.EXTI_Line=EXTI_Line0;
	EXTI_Init(&exti_config);
	GPIO_StructInit(&gpio_config);
	gpio_config.GPIO_Pin=GPIO_Pin_13;
	gpio_config.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	GPIO_Init(GPIOC,&gpio_config);
	GPIO_EXTILineConfig(GPIO_PortSourceGPIOC,GPIO_PinSource13);
	exti_config.EXTI_LineCmd=ENABLE;
	exti_config.EXTI_Mode=EXTI_Mode_Interrupt;
	exti_config.EXTI_Trigger=EXTI_Trigger_Falling;
	exti_config.EXTI_Line=EXTI_Line13;
	EXTI_Init(&exti_config);
	
	

}
