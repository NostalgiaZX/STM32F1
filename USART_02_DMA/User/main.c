
#include "stm32f10x.h"
#include "USART.h"

#include <stdio.h>
int fputc(int ch,FILE* f){
  while (!USART_GetFlagStatus(USART1,USART_FLAG_TC));
	USART_SendData(USART1,(uint16_t)ch);
	return ch;
}
const uint32_t buffer1[32]= {
                                    0x01020304,0x05060708,0x090A0B0C,0x0D0E0F10,
                                    0x11121314,0x15161718,0x191A1B1C,0x1D1E1F20,
                                    0x21222324,0x25262728,0x292A2B2C,0x2D2E2F30,
                                    0x31323334,0x35363738,0x393A3B3C,0x3D3E3F40,
                                    0x41424344,0x45464748,0x494A4B4C,0x4D4E4F50,
                                    0x51525354,0x55565758,0x595A5B5C,0x5D5E5F60,
                                    0x61626364,0x65666768,0x696A6B6C,0x6D6E6F70,
                                    0x71727374,0x75767778,0x797A7B7C,0x7D7E7F80};
uint32_t buffer2[32];
																		
void dma_m2mconfig(void){
	RCC_AHBPeriphClockCmd(RCC_AHBPeriph_DMA1,ENABLE);
  DMA_InitTypeDef dma1ch6;
	dma1ch6.DMA_PeripheralBaseAddr=(uint32_t)&buffer1[0];
	dma1ch6.DMA_MemoryBaseAddr=(uint32_t)&buffer2[0];
	dma1ch6.DMA_DIR=DMA_DIR_PeripheralSRC;
	dma1ch6.DMA_M2M=DMA_M2M_Enable;
	dma1ch6.DMA_Priority=DMA_Priority_VeryHigh;
	dma1ch6.DMA_BufferSize=32;
	dma1ch6.DMA_MemoryDataSize=DMA_MemoryDataSize_Word;
	dma1ch6.DMA_PeripheralDataSize=DMA_PeripheralDataSize_Word;
	dma1ch6.DMA_MemoryInc=DMA_MemoryInc_Enable;
	dma1ch6.DMA_PeripheralInc=DMA_PeripheralInc_Enable;
	dma1ch6.DMA_Mode=DMA_Mode_Normal;
	DMA_Init(DMA1_Channel6,&dma1ch6);
	DMA_Cmd(DMA1_Channel6,ENABLE);
	
}
int main(void)
{
	usart1_config();
  while (1){
	
	}
}

