

char *ft_strcat(char *dest, char *src)
{
    int i = 0;
    while(dest[i] != '\0')
    {
        i++;
    }

    while (*src)
    {
        dest[i] = *src;
        i++;
        src++;
    }

    dest[i] = '\0';

    return dest;
}