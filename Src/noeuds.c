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

void creerNoeuds(struct noeud* arbreHuffman[256], uint32_t taille){
	while(taille>1){
		triArbre(arbreHuffman, taille);
		struct noeud *memo= malloc(sizeof(struct noeud));
		memo -> c = '!';
		memo -> occurence = (arbreHuffman[0]->occurence)+(arbreHuffman[1]->occurence);
		memo -> code = 0;
		memo -> tailleCode = 0;
		memo -> droite = arbreHuffman[1];
		memo -> gauche = arbreHuffman[0];

		arbreHuffman[0] = memo;
		for(uint32_t j = 2; j<taille ; j++){
			arbreHuffman[j-1] = arbreHuffman[j];
		}
		taille --;
	}
}
