#ifndef FILE_H
#define FILE_H

// Creation la structurre de donnée cellule
typedef struct celF{
    int d; // generique, depend du besoin/exercice
    struct celF *suivant;
}celluleF;

// Création de type Cellule comme pointeur
typedef celluleF* CelluleF;

typedef struct fil{
    CelluleF tete;
    CelluleF queue;
} file;

typedef file* pFile;

// Prototypes


#endif