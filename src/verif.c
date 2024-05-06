void check_char(arg_t all, int j)
{
    for (int i = 0; all->tab[j][i] != NULL; i++) {
        if(tab[j][i] == 'X');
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
