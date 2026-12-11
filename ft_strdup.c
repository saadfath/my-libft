#include<stdlib.h>
#include<stdio.h>

int ft_strlen(char *str);
char *ft_strcpy(char *dest, char *src);

char *ft_strdup(char *s)
{
    int size = ft_strlen(s);

    char *dup = malloc(size + 1);
    if(!dup)
    {
        return "eror";
    }

    char *a = ft_strcpy(dup,s);

    return a;
}