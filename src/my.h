/*
** EPITECH PROJECT, 2023
** delivery
** File description:
** my
*/

#ifndef MY_H_
    #define MY_H_
    #include <stdarg.h>
    #include <dirent.h>
    #include <sys/stat.h>
    #include <time.h>
    #include <stdio.h>
    #include <stdarg.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <pwd.h>
    #include <grp.h>
    #include <errno.h>
    #include <string.h>
    #include <sys/types.h>
    #include <fcntl.h>

typedef struct arg_s {
    char **tab;
} arg_t;

void verif(arg_t *all, char **av);
char *my_strncpy(char *dest, char const *src, int n);
char *my_strndup(char *str, int n);
char **my_str_to_arr(char *str, char sep);
int my_atoi(const char *str);
char **my_str_to_word_array(char const *str);
int my_strcmp_am(char *s1, char *s2);
int my_strcomp(char *str, char *comp);
int my_strlen(char const *str);
char *my_strcat(char *dest, const char *src);
int my_getnbr(char const *str);
char *int_in_str(int nb);
void my_put_in_fd(char *str, int fd);
void print_arg(char **arg);
char my_putchar(char c);
int my_putstr(char const *str);
void initialize(arg_t *all);
int check_first_line(arg_t *all, int j, int i);
int check_last_line(arg_t *all, int j, int i);
int check_other_line(arg_t *all, int j, int i);

#endif /* !MY_H_ */
