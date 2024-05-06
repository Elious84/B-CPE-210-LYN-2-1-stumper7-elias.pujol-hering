/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper7-elias.pujol-hering
** File description:
** check_neighbor.c
*/

#include "my.h"

int check_char(char c)
{
    if (c == 'X' || c == 'O') {
        return 1;
    }
    return 0;
}

int check_first_line(arg_t *all, int j, int i)
{
    int nbr_oc = 0;

    if (i == 0){
        nbr_oc += check_char(all->tab[j][i + 1]);
        nbr_oc += check_char(all->tab[j + 1][i + 1]);
        nbr_oc += check_char(all->tab[j + 1][i]);
    } else if (my_strlen(all->tab[j]) == i) {
        nbr_oc += check_char(all->tab[j][i - 1]);
        nbr_oc += check_char(all->tab[j + 1][i - 1]);
        nbr_oc += check_char(all->tab[j + 1][i]);
    } else {
        nbr_oc += check_char(all->tab[j + 1][i - 1]);
        nbr_oc += check_char(all->tab[j + 1][i]);
        nbr_oc += check_char(all->tab[j + 1][i + 1]);
        nbr_oc += check_char(all->tab[j][i + 1]);
        nbr_oc += check_char(all->tab[j][i - 1]);
    }
    return nbr_oc;
}

int check_last_line(arg_t *all, int j, int i)
{
    int nbr_oc = 0;

    if (i == 0) {
        nbr_oc += check_char(all->tab[j][i + 1]);
        nbr_oc += check_char(all->tab[j - 1][i + 1]);
        nbr_oc += check_char(all->tab[j - 1][i]);
    } else if (my_strlen(all->tab[j]) == i) {
        nbr_oc += check_char(all->tab[j][i - 1]);
        nbr_oc += check_char(all->tab[j - 1][i - 1]);
        nbr_oc += check_char(all->tab[j - 1][i]);
    } else {
        nbr_oc += check_char(all->tab[j - 1][i - 1]);
        nbr_oc += check_char(all->tab[j - 1][i]);
        nbr_oc += check_char(all->tab[j - 1][i + 1]);
        nbr_oc += check_char(all->tab[j][i + 1]);
        nbr_oc += check_char(all->tab[j][i - 1]);
    }
    return nbr_oc;
}

static int check_other_line2(arg_t *all, int j, int i)
{
    int nbr_oc = 0;

    nbr_oc += check_char(all->tab[j + 1][i - 1]);
    nbr_oc += check_char(all->tab[j + 1][i]);
    nbr_oc += check_char(all->tab[j][i - 1]);
    nbr_oc += check_char(all->tab[j - 1][i - 1]);
    nbr_oc += check_char(all->tab[j - 1][i]);
    return nbr_oc;
}

static int check_other_line3(arg_t *all, int j, int i)
{
    int nbr_oc = 0;

    nbr_oc += check_char(all->tab[j + 1][i + 1]);
    nbr_oc += check_char(all->tab[j + 1][i]);
    nbr_oc += check_char(all->tab[j + 1][i - 1]);
    nbr_oc += check_char(all->tab[j][i + 1]);
    nbr_oc += check_char(all->tab[j][i - 1]);
    nbr_oc += check_char(all->tab[j - 1][i + 1]);
    nbr_oc += check_char(all->tab[j - 1][i]);
    nbr_oc += check_char(all->tab[j - 1][i - 1]);
    return nbr_oc;
}

int check_other_line(arg_t *all, int j, int i)
{
    int nbr_oc = 0;

    if (i == 0) {
        nbr_oc += check_char(all->tab[j + 1][i + 1]);
        nbr_oc += check_char(all->tab[j + 1][i]);
        nbr_oc += check_char(all->tab[j][i + 1]);
        nbr_oc += check_char(all->tab[j - 1][i + 1]);
        nbr_oc += check_char(all->tab[j - 1][i]);
    } else if (my_strlen(all->tab[j]) == i) {
        nbr_oc += check_other_line2(all, j, i);
    } else {
        nbr_oc += check_other_line3(all, j, i);
    }
    return nbr_oc;
}
