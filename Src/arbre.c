#include <stdint.h>
#include <stm32f446xx.h>
#include <stdio.h>
#include <stdlib.h>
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
	uint32_t cpt = 0;
	for (uint32_t i = 0; i<256; i++){
		if (tab[i] != 0) {
			struct noeud *case= malloc(sizeof(struct noeud)); //on crree une case de memoire si on tombe sur un caractere qui existe dans la phrase de depart
			case -> c = i; //on rentre le caractere
			case -> occurence = tab[i] //on rentre le nombre d'occurence (grace au tazbleau qu'on a fgait avant)
			case -> code = 0; 
			case -> tailleCode = 0;
			case -> droite = NULL; //parce que c'est une feuille pas un noeud
			case -> gauche = NULL;

			arbre[cpt] = case; //ducoup ca créé la premiere feuille de l'abre donc on lui assigne la case qu'on a créé
			cpt++; //on passe à la feuille suivante
		}
	}
}
