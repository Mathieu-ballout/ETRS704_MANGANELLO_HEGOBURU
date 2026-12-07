#ifndef COMPRESSION_H_
#define COMPRESSION_H_

void occurence( uint8_t* chaine, uint32_t tabCaractere[256]);

#define TAILLE_MAX_COMPRESS 500 //A modifier si besoin
//texte compressé
extern uint8_t texteCompress[TAILLE_MAX_COMPRESS];

//Tableau du nombre d'occurence de chaque caractère
extern uint32_t tabCaractere[256];

//represente le nombre de caracteres differents dans la phrase
extern uint32_t taille;

//Nombre de caracteres total dans le texte non compressé
extern uint32_t nbrCaractereTotal;

//Nombre de caracteres différents dans le texte non compressé
extern uint32_t nbrCaractereDifferent;

extern uint8_t text [];

#endif
