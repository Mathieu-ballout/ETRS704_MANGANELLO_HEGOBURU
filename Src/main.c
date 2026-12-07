#include <stdint.h>
#include <stm32f446xx.h>
#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include "gpio.h"
#include "usart.h"
#include "timer.h"
#include "util.h"
#include "compression.h"
#include "arbre.h"

int main(void)
{
	FPU_Init();
	GPIO_Init();
	USART2_Init();
	SYSTICK_Init();
	uint32_t cptCar = 0;
	occurence(text, tabCaractere);
			for(uint32_t i = 0; i < 256; i++){
				if(tabCaractere[i] != '\0'){
					printf("%c : %lu\r\n", (char)i, tabCaractere[i]);
					cptCar ++;
				}
			}
	//struct noeud* arbre[256];
	creerFeuille(arbreHuffman, tabCaractere);
	for(uint32_t i = 0; i < cptCar; i++){
					//if(arbreHuffman[i] != '\0'){
						printf("%c, %lu \r\n", arbreHuffman[i]->c, arbreHuffman[i]->occurence);
					//}
				}
	while(1){

	}
}
