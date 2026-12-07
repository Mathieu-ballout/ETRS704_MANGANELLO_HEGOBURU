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


void triArbre(struct noeud* arbreHuffman[256], uint32_t taille){
	struct noeud* var; //variable intermediaire pour inverser deux positions
	for(uint32_t i = 0; i<taille-1; i++){
		for(uint32_t j = 0; j<taille-1-i; j++){
			if((arbreHuffman[j]->occurence) > (arbreHuffman[j+1]->occurence)){
				var = arbreHuffman[j];
				arbreHuffman[j] = arbreHuffman[j+1];
				arbreHuffman[j+1] = var;
			}
		}
	}
}
