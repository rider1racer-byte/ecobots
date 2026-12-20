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

#include "saisie.h" // traitement de saisie clavier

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
    int play=1;
    t_Simulation sim;
    printf("%d dechets sur la grille\n",initialiser_grille(sim.grille,&sim.robot,&sim.drone));
    afficher_grille(sim.grille);

    /* Boucle principale */
    do {
        switch (saisie_lire_commande())  {
            case CMD_DRONE_HAUT:
                printf("a faire - Drone vers le haut\n");
            break;
            case CMD_DRONE_BAS:
                printf("a faire - Drone vers le bas\n");
            break;
            case CMD_DRONE_GAUCHE:
                printf("a faire - Drone vers la gauche\n");
            break;
            case CMD_DRONE_DROITE:
                printf("a faire - Drone vers la droite\n");
            break;
            case CMD_ROBOT_HAUT:
                printf("a faire - Robot vers le haut\n");
            break;
            case CMD_ROBOT_BAS:
                printf("a faire - Robot vers le bas\n");
            break;
            case CMD_ROBOT_GAUCHE:
                printf("a faire - Robot vers la gauche\n");
            break;
            case CMD_ROBOT_DROITE:
                printf("a faire - Robot vers la droite\n");
            break;
            case CMD_BASCULER_AUTO: /* active/désactive le robot automatique */
                printf(" a faire - activation du BFS\n");
            break;
            case CMD_QUITTER:
                printf("Fin de la simulation\n");
                play=0;
            break;
            default:
            break;
        }
    } while (play==1);

}
