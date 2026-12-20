/* ======================================================================
 * reserve.h  -  Gestion de la réserve : sa grille de cases
 * ====================================================================== */


#ifndef RESERVE_H
#define RESERVE_H

#include "types.h"
#include "robot.h" // initialiser_grille a besoin de cela
#include "drone.h" // initialiser_grille a besoin de cela

/* Construit la carte fixe, place drone et robot sur le centre de collecte,
 * remet tous les compteurs à zéro. */
int initialiser_grille(t_Case grille[MAX_H][MAX_L],t_Rob *robot,t_Drone *drone);

/* Détection autour du drone (case + 8 voisines). Renvoie le nb de nouveaux déchets détectés. */
int  detection_dechets(t_Case grille[MAX_H][MAX_L],t_Drone *drone);

/* Fait apparaître un déchet sur une case libre au hasard. Renvoie 1 si créé. */
int  apparaitre_dechet(t_Case grille[MAX_H][MAX_L]);

#endif /* RESERVE_H */
