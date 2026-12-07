#include <stdint.h>
#include <stm32f446xx.h>
#include <stdio.h>
#include <stdlib.h>
#include "main.h"
#include "gpio.h"
#include "compression.h"
#include "arbre.h"
#include "noeuds.h"

struct noeud* arbreHuffman[256] = {NULL};


void creerFeuille(struct noeud* arbreHuffman[256], uint32_t tab[256]){
	uint32_t cpt = 0;
	for (uint32_t i = 0; i<256; i++){
		if (tab[i] != 0) {
			struct noeud *boite= malloc(sizeof(struct noeud)); //on crree une case de memoire si on tombe sur un caractere qui existe dans la phrase de depart
			boite -> c = i; //on rentre le caractere
			boite -> occurence = tab[i]; //on rentre le nombre d'occurence (grace au tableau qu'on a fait avant)
			boite -> code = 0;
			boite -> tailleCode = 0;
			boite -> droite = NULL; //parce que c'est une feuille pas un noeud
			boite -> gauche = NULL;

			arbreHuffman[cpt] = boite; //ducoup ca créé la premiere feuille de l'abre donc on lui assigne la case qu'on a créé
			cpt++; //on passe à la feuille suivante
		}
	}
}

void afficherArbreHuffman(struct noeud* arbreHuffman[256], uint32_t taille){
	printf("Arbre de Huffman : \r\n\n");
	for(uint32_t i = 0; i < taille; i++){
						printf("--------------------------------- \r\ncaractère = %c \r\noccurence du caractère = %lu \r\n", arbreHuffman[i]->c, arbreHuffman[i]->occurence);
				}
}
