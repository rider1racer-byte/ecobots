/* ======================================================================
 * types.h  -  Définition de toutes les types de données partagés
 * ====================================================================== */

#ifndef TYPES_H
#define TYPES_H

/* ---------- Paramètres de la réserve ---------- */
#define MAX_L 40                 // largeur maximale de la grille
#define MAX_H 20                 // hauteur maximale de la grille
#define MAX_DECHETS 15           // nb max de déchets simultanés sur la map

/* Carte fixe : # obstacle, . libre, C centre de collecte, S station de recharge */
static const char *CARTE[] = {
    "################################",
    "#C.....#######.........####....#",
    "#......#######..........###....#",
    "#..S...###..............##.....#",
    "#......###.....####............#",
    "#..........#...####......#.....#",
    "#..........#...............##..#",
    "####.......#.......###.........#",
    "#..........#.......###......S..#",
    "#....#####.........###.........#",
    "#....#####....................##",
    "#....#####..........#####......#",
    "#...................#####..C...#",
    "#...........###.....#####......#",
    "#...........###................#",
    "################################"
};

/* ---------- Types ---------- */

/* Nature du terrain d'une case */
typedef enum { LIBRE, OBSTACLE, CENTRE, STATION } t_Terrain;

typedef struct {
    t_Terrain terrain;
    int       dechet;        /* 1 s'il y a un déchet sur la case             */
    int       detecte;       /* 1 si ce déchet est connu (vu par le drone)   */
} t_Case;

/* Structure du Robot*/
typedef struct{
    int x;
    int y;
    int nb_dechet;
    int batterie; // Arthur (20/12) : ajout du niveau de batterie
} t_Rob;

/* Structure du drone*/
typedef struct{
    int x;
    int y;
    int batterie;
} t_Drone;

#endif /* TYPES_H */
