#include "drone.h"
#include <stdio.h>
#include <string.h>


/*Fonctions pour le drone*/

void init_drone(t_Drone *drone, int x0, int y0) {
     drone->x = x0; //init en x: x0 y: y0
     drone->y = y0;
     drone->batterie=BATTERIE_MAX_DRONE;
 }
