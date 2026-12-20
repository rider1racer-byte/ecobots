#ifndef DRONE_H
#define DRONE_H

#include "types.h"

#define BATTERIE_MAX_DRONE 120   // niveau de batterie max du drone

/* Fonctions pour le drone*/
// Arthur (20/12) : l'init drone se fait sur le 1er centre de collecte, comme pour le robot dans l'init grille
void init_drone(t_Drone *drone, int x0, int y0);

#endif /* DRONE_H */