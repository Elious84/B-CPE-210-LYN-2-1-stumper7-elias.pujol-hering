/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "src/my.h"

int create_map(arg_t *all, char *path)
{
    int fd;
    char *map;
    struct stat sb;

    stat(path, &sb);
    fd = open(path, O_RDONLY);
    if (fd == -1) {
        return 84;
    }
    map = malloc(sb.st_size + 1);
    read(fd, map, sb.st_size);
    map[sb.st_size + 1] = '\0';
    all->tab = my_str_to_word_array(map);
    free(map);
    return 0;
}

int main(int ac, char **av)
{
    arg_t *all = malloc(sizeof(arg_t));

    if (ac != 3) {
        fprintf(stderr, "Too few argument\n");
        return 84;
    }
    if (create_map(all, av[1]) == 84) {
        fprintf(stderr, "Cannot open: %s", av[1]);
        return 84;
    }
    verif(all, av);
    initialize(all);
    print_arg(all->tab);
}
