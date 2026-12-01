#include <stdint.h>
#include <stm32f446xx.h>
#include <stdio.h>
#include "main.h"
#include "gpio.h"
#include "usart.h"
#include "timer.h"
#include "util.h"

#define TAILLE_MAX_COMPRESS 500 //A modifier si besoin

//texte non compressé
uint8_t text []="aaaabbbccd";

//texte compressé
uint8_t texteCompress[TAILLE_MAX_COMPRESS];

//Tableau du nombre d'occurence de chaque caractère
uint32_t tabCaractere[256]={0};

//Nombre de caracteres total dans le texte non compressé
uint32_t nbrCaractereTotal = 0;

//Nombre de caracteres différents dans le texte non compressé
uint32_t nbrCaractereDifferent = 0;

//Arbre de Huffman
struct noeud* arbreHuffman[256];

int main(void)
{
	FPU_Init();
	GPIO_Init();
	USART2_Init();
	SYSTICK_Init();

	while(1){
		SYSTICK_Delay(1000);
		GPIOA->ODR ^= 1<<5;
		printf("Hello\r\n");
	}
}
