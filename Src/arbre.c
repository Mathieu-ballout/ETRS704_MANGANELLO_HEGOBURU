#include <stdint.h>
#include <stm32f446xx.h>
#include <stdio.h>
#include "main.h"
#include "gpio.h"
#include "compression.h"

struct noeud{
	uint8_t c; //caractere initial
	uint32_t occurence; //nombre d'occurences
	uint32_t code; //code binaire dans l'arbre
	uint32_t tailleCode; //nombre de bits du code
	struct noeud *gauche, *droite; //lien vers les noeuds suivants
};


void creerFeuille(struct noeud* arbre[256], uint32_t tab[256]){

}
