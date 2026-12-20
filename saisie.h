/* ======================================================================
 * saisie.h  -  Gestion de saisie de commandes au clavier
 *
 * ====================================================================== */
#ifndef SAISIE_H
#define SAISIE_H

typedef enum {
    CMD_AUCUNE,
    CMD_INCONNUE,            /* touche sans effet */
    CMD_DRONE_HAUT, CMD_DRONE_BAS, CMD_DRONE_GAUCHE, CMD_DRONE_DROITE,
    CMD_ROBOT_HAUT, CMD_ROBOT_BAS, CMD_ROBOT_GAUCHE, CMD_ROBOT_DROITE,
    CMD_BASCULER_AUTO,       /* active/désactive le robot automatique */
    CMD_QUITTER
} t_Commande;

void     saisie_init(void);            /* prépare le clavier (mode brut) */
void     saisie_fin(void);             /* restaure le terminal           */
t_Commande saisie_lire_commande(void);   /* non bloquant                   */

#endif /* SAISIE_H */
