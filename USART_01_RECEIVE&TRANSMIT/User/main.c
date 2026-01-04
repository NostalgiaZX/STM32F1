
#include "stm32f10x.h"
#include "USART.h"

#include <stdio.h>
int fputc(int ch,FILE* f){
  while (!USART_GetFlagStatus(USART1,USART_FLAG_TC));
	USART_SendData(USART1,(uint16_t)ch);
	return ch;
}
int main(void)
{
	usart1_config();
	printf("ceshi");
  while (1){
	
	}
}

