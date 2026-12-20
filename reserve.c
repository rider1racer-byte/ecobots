/* ======================================================================
 * reserve.c  -  Gestion de la réserve
 * ====================================================================== */
#include "reserve.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

/* ---------------------------------------------------------------------
 * Fonctions utilitaires
 * --------------------------------------------------------------------- */

int position_valide(const t_Case grille[MAX_H][MAX_L], int x, int y) {
    int hauteur = ((int)(sizeof(CARTE) / sizeof(CARTE[0])));
    int largeur = (int)strlen(CARTE[0]);
    return x >= 0 && x < largeur && y >= 0 && y < hauteur;
}

/* ---------------------------------------------------------------------
 * Initialisation
 * --------------------------------------------------------------------- */

int initialiser_grille(t_Case grille[MAX_H][MAX_L],t_Rob *robot,t_Drone *drone) {
    int x, y, depart_trouve = 0;
    int xd, yd = 1; // position de départ (1,1)
    int nb_dechets =0;

    int hauteur = ((int)(sizeof(CARTE) / sizeof(CARTE[0])));
    int largeur = (int)strlen(CARTE[0]);

    for (y = 0; y < hauteur; y++) {
        for (x = 0; x < largeur; x++) {
            char c = CARTE[y][x];
            t_Terrain t = LIBRE;
            if (c == '#') t = OBSTACLE;
            else if (c == 'C') t = CENTRE;
            else if (c == 'S') t = STATION;
            grille[y][x].terrain = t;
            if (t == CENTRE && !depart_trouve) {   /* premier centre = départ */
                xd = x;
                yd = y;
                depart_trouve = 1;
            }
        }
    }
    
    // Ajout des déchets
    
	for (int k=0; k<MAX_DECHETS;k++) {
		// renvoie 1 si ajouté 0 sinon.
		if (apparaitre_dechet(grille)==1) nb_dechets++;
    }

    /* Drone et robot démarrent sur le premier centre de collecte */
    initRobot(robot,xd,yd);
    init_drone(drone,xd,yd);
    
    // On lance la détection des déchets sur la grille par le drone
    detection_dechets(grille,drone);
    return nb_dechets;
}

/* Détection des déchets autour du drone (case + 8 voisines). 
Renvoie le nb de nouveaux déchets détectés. */
int detection_dechets(t_Case grille[MAX_H][MAX_L], t_Drone *drone) {
    int dx, dy, nouveaux = 0;
    for (dy = -1; dy <= 1; dy++) {
        for (dx = -1; dx <= 1; dx++) {
            int x = drone->x + dx;
            int y = drone->y + dy;
            if (position_valide(grille, x, y)) {
                t_Case *c = &grille[y][x];
                if (c->dechet && !c->detecte) {
                    c->detecte = 1;
                    nouveaux++;
                }
            }
        }
    }
    return nouveaux;
}

/* Fait apparaître un déchet sur une case libre au hasard. Renvoie 1 si créé. */
int apparaitre_dechet(t_Case grille[MAX_H][MAX_L]) {
    int hauteur = ((int)(sizeof(CARTE) / sizeof(CARTE[0])));
    int largeur = (int)strlen(CARTE[0]);
    int essai;
    for (essai = 0; essai < 200; essai++) {
        int x = rand() % largeur;
        int y = rand() % hauteur;
        t_Case *c = &grille[y][x];
        if (c->terrain == LIBRE && !c->dechet) {
            c->dechet = 1;
            c->detecte = 0;
            return 1;
        }
    }
    return 0;
}