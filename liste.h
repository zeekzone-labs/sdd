#ifndef LISTE_H
#define LISTE_H

// Creation la structurre de donnée cellule
typedef struct cel{
    int donnee;
    struct cel *suivant;
}cellule;

// Création de type Cellule comme pointeur
typedef cellule* Cellule;

// Prototypes

/**
* Créer une cellule et l'initialiser
* 
* @param donnee: la donnee de la cellule
* @param suivant: la cellule suivante
*/
Cellule creerCellule(int donnee, Cellule suivant);

/**
 * Inserer une cellule au debut de la liste
 * 
 * @param liste: la tete de la liste
 * @param donnee: la donnee de la cellule
 */
void indererDebut(Cellule *liste, int donnee);

#endif