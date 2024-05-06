/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper7-elias.pujol-hering
** File description:
** intialize.c
*/

#include "my.h"

void initialize_letter(arg_t *all, int j, int i) {
    if (all->tab[i][j] == 'B')
        all->tab[i][j] = 'X';
    if (all->tab[i][j] == 'O')
        all->tab[i][j] = '.';
    printf("dhhdhd");
}

void initialize(arg_t *all) {
    for (int i = 0; all->tab[i] != NULL; i++) {
        for (int j = 0; all->tab[i][j] != '\0'; i++) {
            initialize_letter(all, j, i);
        }
    }
}
