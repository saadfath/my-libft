#include<stdio.h>
#include<unistd.h>


char *ft_strcpy(char *dest, char *src);

int main()
{
    char *a = "salma";
    char dest[20];
    printf("%s \n",ft_strcpy(dest,a));
}