#include "robot.h"
#include "reserve.h"
#include <stdio.h>
#include <string.h>


/*Fonctions pour le robot*/

void initRobot(t_Rob *Rob, int x0, int y0) {
     Rob->x = x0; //Les premieres coo du Robot sont en x: x0 y: y0
     Rob->y = y0;
     Rob->nb_dechet = 0; //Le robot commence avec 0 déchets
     Rob->batterie=BATTERIE_MAX_ROBOT;
 }

void deplacerRobot(t_Rob *Rob, int dx, int dy, t_Case grille[MAX_H][MAX_L]){
    int hauteur = ((int)(sizeof(CARTE) / sizeof(CARTE[0])));
    int largeur = (int)strlen(CARTE[0]);

    //On vérifie si les coordonnées seraient en dehors du tableau ou serait sur un obstable

	if(!((Rob->x + dx)<0 || (Rob->x + dx)>=largeur || (grille[Rob->y + dy][Rob->x + dx]).terrain == OBSTACLE)) { 
		Rob->x += dx;//ajout des coo necessaires
	}
	if(!((Rob->y + dy)<0 || (Rob->y + dy)>=hauteur || (grille[Rob->y + dy][Rob->x +dx ].terrain) == OBSTACLE)){
		Rob->y += dy;//Pareil
	}
}

int ramasse_dechet(t_Rob *Rob){
    // Est-ce qu'il peut encore ramasser un déchet?
    if (Rob->nb_dechet<CAPACITE_ROBOT) {
        Rob->nb_dechet+=1;
        return (CAPACITE_ROBOT-Rob->nb_dechet);
    } else return -1; // on signale au programme principal que le robot ne peut plus ramasser de déchet
}

int deposer_dechet(t_Rob *Rob){
    int out=Rob->nb_dechet;
    Rob->nb_dechet = 0;
    return out;
}
