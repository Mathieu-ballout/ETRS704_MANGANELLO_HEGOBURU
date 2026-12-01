#include <stdint.h>
#include <stm32f446xx.h>
#include <stdio.h>
#include "main.h"
#include "gpio.h"
#include "compression.h"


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

//Arbre de Huffman
struct noeud* arbreHuffman[256];
 uint8_t text [] ="aaaabbbccd";
//uint32_t longueur = 0;

void occurence( uint8_t* chaine, uint32_t tabCaractere[256]){
	for(uint32_t i = 0; chaine[i] != '\0'; i++){
		tabCaractere[chaine[i]] ++;
	}
}


