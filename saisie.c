#include <stdlib.h>
#include <conio.h>
#include <windows.h>
#include "saisie.h"

/* Traduction commune d'un caractère "simple" en commande. */
static t_Commande traduire_caractere(int c)
{
    switch (c) {
        /* Drone : ZQSD (AZERTY) ou WASD (QWERTY) */
        case 'z': case 'Z': case 'w': case 'W': return CMD_DRONE_HAUT;
        case 's': case 'S':                     return CMD_DRONE_BAS;
        case 'q': case 'Q': case 'a': case 'A': return CMD_DRONE_GAUCHE;
        case 'd': case 'D':                     return CMD_DRONE_DROITE;
        /* Robot : IJKL (en plus des flèches) */
        case 'i': case 'I':                     return CMD_ROBOT_HAUT;
        case 'k': case 'K':                     return CMD_ROBOT_BAS;
        case 'j': case 'J':                     return CMD_ROBOT_GAUCHE;
        case 'l': case 'L':                     return CMD_ROBOT_DROITE;
        /* Divers */
        case 'g': case 'G':                     return CMD_BASCULER_AUTO;
//        case 'x': case 'X':                     return CMD_QUITTER;
        default:                                return CMD_INCONNUE;
    }
}

t_Commande saisie_lire_commande(void)
{
    int c;
    if (!_kbhit())
        return CMD_AUCUNE;
    c = _getch();
    if (c == 27)
        return CMD_QUITTER;                 /* Echap */
    if (c == 0 || c == 224) {               /* touche étendue : flèches */
        switch (_getch()) {
            case 72: return CMD_ROBOT_HAUT;
            case 80: return CMD_ROBOT_BAS;
            case 75: return CMD_ROBOT_GAUCHE;
            case 77: return CMD_ROBOT_DROITE;
            default: return CMD_INCONNUE;
        }
    }
    return traduire_caractere(c);
}