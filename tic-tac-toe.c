#include <stdio.h>
#include <stdlib.h>          // Inclusion des bibliothèques standard   

void grid(char **tab)
{
    printf(" %c | %c | %c \n",tab[0][0],tab[0][1],tab[0][2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n",tab[1][0],tab[1][1],tab[1][2]);           // Affichage de la grille
    printf("---+---+---\n");
    printf(" %c | %c | %c \n",tab[2][0],tab[2][1],tab[2][2]);
}

int check_win(char **tabl)
{
    int i = 0;
    while (i < 3)
    {
        if (tabl[i][0] != ' ' && tabl[i][0] == tabl[i][1] && tabl[i][1] == tabl[i][2]) // Vérification des lignes
        {
            if (tabl[i][0] == 'X') // Si 'X' a gagné
            {
                return 1; // L'utilisateur a gagné
            } 
            else // Si 'O' a gagné
            {
                return 2; // L'ordinateur a gagné
            }
        }
        i++;
    }
    int j = 0;
    while (j < 3)
    {
        if (tabl[0][j] != ' ' && tabl[0][j] == tabl[1][j] && tabl[1][j] == tabl[2][j]) // Vérification des colonnes
        {
            if (tabl[0][j] == 'X') // Si 'X' a gagné
            {
                return 1; // L'utilisateur a gagné
            } 
            else // Si 'O' a gagné
            {
                return 2; // L'ordinateur a gagné
            }
        }
        j++;
    }
    
    if (tabl[0][0] != ' ' && tabl[0][0] == tabl[1][1] && tabl[1][1] == tabl[2][2]) // Vérification de la diagonale
    {
        if (tabl[0][0] == 'X') // Si 'X' a gagné
            {
                return 1; // L'utilisateur a gagné
            } 
            else // Si 'O' a gagné
            {
                return 2; // L'ordinateur a gagné  
            }
    }

    if (tabl[0][2] != ' ' && tabl[0][2] == tabl[1][1] && tabl[1][1] == tabl[2][0]) // Vérification de l'autre diagonale
    {
        if (tabl[0][2] == 'X') // Si 'X' a gagné
            {
                return 1; // L'utilisateur a gagné
            } 
            else // si 'O' a gagné
            {
                return 2; // L'ordinateur a gagné
            }
    }
    if (tabl[0][0] != ' ' && tabl[0][1] != ' ' && tabl[0][2] != ' ' && 
        tabl[1][0] != ' ' && tabl[1][1] != ' ' && tabl[1][2] != ' ' &&  // Vérification du match nul
        tabl[2][0] != ' ' && tabl[2][1] != ' ' && tabl[2][2] != ' ')
    {
        return 3; // Match nul
    }
    return 0; 
}
