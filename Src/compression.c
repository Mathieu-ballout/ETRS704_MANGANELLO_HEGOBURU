#include <stdint.h>
#include <stm32f446xx.h>
#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include "gpio.h"
#include "compression.h"
#include "arbre.h"
#include "tri.h"
#include "noeuds.h"


//texte non compressé
//uint8_t text []="aaaabbbccd";

//texte compressé
uint8_t texteCompress[TAILLE_MAX_COMPRESS];

//Tableau du nombre d'occurence de chaque caractère
uint32_t tabCaractere[256]={0};

//Nombre de caracteres total dans le texte non compressé
uint32_t nbrCaractereTotal = 0;

//Nombre de caracteres différents dans le texte non compressé
uint32_t nbrCaractereDifferent = 0;

//represente le nombre de caracteres differents dans la phrase
uint32_t taille= 0;

 uint8_t text [] ="aaaabbbccd";
//uint32_t longueur = 0;

void occurence( uint8_t* chaine, uint32_t tabCaractere[256]){
	for(uint32_t i = 0; chaine[i] != '\0'; i++){
		tabCaractere[chaine[i]] ++;
	}
	for(uint32_t i = 0; i < 256; i++){
		if(tabCaractere[i] != '\0'){
			taille++;
			printf("%c : %lu\r\n", (char)i, tabCaractere[i]);
		}
	}
	printf("taille : %lu \r\n", taille);

}


