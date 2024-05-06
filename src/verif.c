/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper7-elias.pujol-hering
** File description:
** verif.c
*/

#include "my.h"

int check_nbr(arg_t *all, int j, int i)
{
    int nbr_oc = 0;

    for (int o = i - 1; o <= i + 1; o++) {
        if (all->tab[j - 1][o] == 'X' || all->tab[j - 1][o] == 'O') {
            nbr_oc += 1;
        }
        if (all->tab[j + 1][o] == 'X' || all->tab[j + 1][o] == 'O') {
            nbr_oc += 1;
        }
    }
    if (all->tab[j][i - 1] == 'X' || all->tab[j][i - 1] == 'O')
        nbr_oc += 1;
    if (all->tab[j][i + 1] == 'X' || all->tab[j][i + 1] == 'O')
        nbr_oc += 1;
    return nbr_oc;
}

void check_char(arg_t *all, int j)
{
    int nbr = 0;

    for (int i = 0; all->tab[j][i] != '\0'; i++) {
        nbr = check_nbr(all, j, i);
        if (nbr == 3 && all->tab[j][i] == '.')
            all->tab[j][i] = 'B';
        if ((nbr == 0 || nbr == 1) && all->tab[j][i] == 'X')
            all->tab[j][i] = 'O';
        if ((nbr >= 4 && nbr <= 8) && all->tab[j][i] == 'X')
            all->tab[j][i] = 'O';
    }
}

void verif(arg_t *all, char **av)
{
    int nbr_oc = atoi(av[2]);

    for (int i = 0; i <= nbr_oc; i++) {
        for (int j = 0; all->tab[j] != NULL; j++) {
            check_char(all, j);
        }
    }
}
