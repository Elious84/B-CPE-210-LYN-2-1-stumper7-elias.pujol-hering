/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper7-elias.pujol-hering
** File description:
** verif.c
*/

#include "my.h"

int check_nbr(arg_t *all, int j, int i)
{
    int nbr = 0;

    for (; all->tab[nbr] != NULL; nbr++);
    if (j == 0) {
        return check_first_line(all, j, i);
    } else if (j == nbr) {
        return check_last_line(all, j, i);
    } else {
        return check_other_line(all, j, i);
    }
}

void checks_char(arg_t *all, int j)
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

    for (int i = 0; i < nbr_oc; i++) {
        for (int j = 0; all->tab[j] != NULL; j++) {
            checks_char(all, j);
        }
        initialize(all);
    }
}
