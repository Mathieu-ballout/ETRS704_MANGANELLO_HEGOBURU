#ifndef ARBRE_H_

#define ARBRE_H_
//Arbre de Huffman



struct noeud{
	uint8_t c; //caractere initial
	uint32_t occurence; //nombre d'occurences
	uint32_t code; //code binaire dans l'arbre
	uint32_t tailleCode; //nombre de bits du code
	struct noeud *gauche, *droite; //lien vers les noeuds suivants
};

extern struct noeud* arbreHuffman[256];

void creerFeuille(struct noeud* arbreHuffman[256], uint32_t tab[256]);

void afficherArbreHuffman(struct noeud* arbreHuffman[256], uint32_t taille);

#endif
