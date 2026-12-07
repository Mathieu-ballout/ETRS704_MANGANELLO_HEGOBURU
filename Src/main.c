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
	occurence(text, tabCaractere);
	creerFeuille(arbreHuffman, tabCaractere);
	afficherArbreHuffman(arbreHuffman, taille);
	while(1){

	}
}
