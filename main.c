/* ======================================================================
 * main.c  -  Programme principal EcoBots
 *
 * Usage : ecobots
 * ====================================================================== */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "reserve.h" // reserve inclut déjà robot.h et drone.h

typedef struct {
    t_Case        grille[MAX_H][MAX_L];
    t_Drone       drone;
    t_Rob         robot;
    int           nb_dechets; // déchets présents sur la grille
    int           nb_deposes; // déchets livrés aux centres
    int           robot_auto; /* 1 = robot piloté par algo 
                              de recherche de déchets auto BFS  */
} t_Simulation;

// Tenir compte de la position du robot et du drone ensuite pour l'affichage.
void afficher_grille(t_Case grille[MAX_H][MAX_L]){
    int hauteur = ((int)(sizeof(CARTE) / sizeof(CARTE[0])));
    int largeur = (int)strlen(CARTE[0]);
    for(int y=0; y<hauteur; y++){
        for(int x=0; x<largeur; x++){
            t_Case *c = &grille[y][x];
            switch (c->terrain) {
                case LIBRE : printf(".");
                break;
                case OBSTACLE : printf("#");
                break;
                case CENTRE : printf("C");
                break;
                case STATION : printf("S");
                break;
                default:
                break;
            }
        }
        printf("\n");
    }
}

int main(int argc, char **argv)
{
    t_Simulation sim;
    printf("%d dechets sur la grille",initialiser_grille(sim.grille,&sim.robot,&sim.drone));
    printf("\n");
    afficher_grille(sim.grille);
    
}
