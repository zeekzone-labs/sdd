#ifndef LISTE_H
#define LISTE_H

// Creation la structurre de donnée cellule
typedef struct cel{
    int d; // generique, depend du besoin/exercice
    struct cel *suivant;
}cellule;

// Création de type Cellule comme pointeur
typedef cellule* Cellule;
typedef cellule* Liste;

// Prototypes
Cellule creerCellule(int x);
int taille_iter(Cellule liste);
int taille_rec(Liste L);
void parcourir_list(Liste L);
void insererDebut(Liste *L, int x);
Cellule kieme(Liste L, int k);
void insertFin(Liste *L, int x);
void ajouter_kieme_pos(Liste *L, int k, int x);
void supp_debut(Liste *L);
void supp_fin(Liste *L);
void supp_kieme_pos(Liste *L, int k);

#endif