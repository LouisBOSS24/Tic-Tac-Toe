#include <stdio.h>
#include <stdlib.h>            // Inclusion des bibliothèques standard
#include "tic-tac-toe.h"

int main()
{
    char ** tab_3t = malloc(4 * sizeof(*tab_3t));  // Declaration du tableau (colones)
    tab_3t[3] = NULL;

    tab_3t[0] = malloc(4 * sizeof(char));   // Declaration du tableau (lignes)
    tab_3t[0][3] = '\0';

    tab_3t[1] = malloc(4 * sizeof(char));
    tab_3t[1][3] = '\0';

    tab_3t[2] = malloc(4 * sizeof(char));
    tab_3t[2][3] = '\0';
    
    int i = 0;  
    while (i < 3)
    {
        int j = 0;
        while (j < 3)           // Initialisation du tableau avec des espaces (pour l'affichage)
        {
            tab_3t[i][j] = ' ';
            j++;
        }
        i++;
    }

    int win = check_win(tab_3t);  // Variable pour vérifier l'état du jeu
    int user_box;             // Variable pour stocker la case choisie par l'utilisateur
    printf("Bienvenue dans le jeu du Tic-Tac-Toe !\n");
    printf("Vous jouez avec les 'X' et l'ordinateur avec les 'O'.\n");
    printf("Voici la grille de départ :\n");
    grid(tab_3t);


    while (win == 0) // Boucle principale du jeu tant que personne n'a gagné
    {
        printf("Entrez une case où jouer (De 0 à 8) :\n"); // Demande à l'utilisateur de choisir une case
        int ret = scanf("%d", &user_box);
        
       
        if (ret == 0)
        {
            printf("Erreur : Cette valeur n'est pas correcte.\n");  // Gestion des erreurs de saisie 
            exit(0); 
        }

        if (user_box < 0 || user_box > 8)
        {
            printf("Erreur : La case doit être entre 0 et 8.\n");  // Vérification que la case est valide
            continue;
        }

        
        int row = user_box / 3; 
        int col = user_box % 3;  // Calcul des coordonnées dans le tableau

        if (tab_3t[row][col] != ' ')  // Vérification que la case n'est pas déjà prise
        {
            printf("Erreur : cette case est déjà prise !\n");
            continue;
        }
        else 
        {
            tab_3t[row][col] = 'X';        // Placement du 'X' de l'utilisateur
            grid(tab_3t);                  // Affichage de la grille mise à jour
        }
        win = check_win(tab_3t);           // Vérification de l'état du jeu après le coup de l'utilisateur
        
        
        if (win != 0)   // Si quelqu'un a gagné, on sort de la boucle
        {
            break;
        }
        
        
        int compu_box = 0;  
        int rowc = 0;       
        while (rowc < 3 && !compu_box) // boucle pour que l'ordinateur choisisse une case
        {
            int colc = 0; 
            while (colc < 3) // L'ordinateur choisit la première case vide qu'il trouve
            {
                if (tab_3t[rowc][colc] == ' ') 
                {
                    tab_3t[rowc][colc] = 'O';
                    compu_box = 1;
                    break;
                }
                colc++;
            }
            rowc++;
        }
        if (compu_box)  // Si l'ordinateur a pu jouer
        {
            printf("Ordinateur a joué.\n");
            grid(tab_3t);
        }
        else 
        {
            printf("L'ordinateur ne peut pas jouer.\n");
        }


        win = check_win(tab_3t); // Vérification de l'état du jeu après le coup de l'ordinateur
        
    }
    if (win == 1) // si variable win indique que l'utilisateur a gagné
    {
        printf("Bravo ! Vous avez gagné !\n");
    }
    else if (win == 2) // si variable win indique que l'ordinateur a gagné
    {
        printf("L'ordinateur a gagné !\n");
    }
    else if (win == 3) //si variable win indique un match nul
    {
        printf("Match nul !\n");
    }
    free(tab_3t); // Libération de la mémoire allouée pour le tableau

    return 0; 
}