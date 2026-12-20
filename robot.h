#ifndef ROBOT_H
#define ROBOT_H

#include "types.h"

#define BATTERIE_MAX_ROBOT 100   // niveau de batterie max du robot
#define CAPACITE_ROBOT 3         // nb de déchets transportables d'un coup

/* Fonctions pour le Robot*/

// Arthur (20/12) : l'init Robot se fait désormais sur le 1er centre de collecte, comme pour le drone dans l'init grille
void initRobot(t_Rob *Rob, int x0, int y0);//Besoin de créer un robot dont les coordonnées seront stocké sur celui du main.c et pas dans une copie

// Arthur (20/12) : les largeur et hauteur de grille sont calculées au lieu d'être fixées dans robot.h
// Arthur (20/12) : le déplacement diminue la batterie.
void deplacerRobot(t_Rob *Rob, int dx, int dy, t_Case grille[MAX_H][MAX_L]);//besoin de changer les coords directes

int ramasse_dechet(t_Rob *Rob);// Besoin d'augmenter valeur directe du nb de dechets 
// Arthur (20/12) : retourne le nombre de places disponibles après ramassage et -1 si impossible de ramasser le déchet car déjà plein

int deposer_dechet(t_Rob *Rob); //Plus que copie car besoin de reset nb a 0

int recharger(t_Rob *Rob); // recharger le robot (nécessite d'être sur une zone de recharge, ce qui n'est pas vérifié ici)

#endif /* ROBOT_H */