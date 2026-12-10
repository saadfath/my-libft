

char *ft_strcpy(char *dest, char *src)
{
    int i = 0;
    while (*src)
    {
        dest[i] = *src;
        i++;
        src++;
    }
    return dest;
    
}   