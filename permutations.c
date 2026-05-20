#include <stdio.h>
#include <stdlib.h>

int ft_strlen(char *s)
{
    int i;

    if (!s || !*s)
        return 0;
    i = 0;
    while (s[i])
        i++;
    return (i);
}

void    ft_perms(char *str, char *buffer, int *elements, int pos, int len)
{
    int i;
    
    if (pos == len)
    {
        puts(buffer);
        return ;
    }
    i = 0;
    while (str[i])
    {
        if (!elements[i])
        {
            elements[i] = 1;
            buffer[pos] = str[i];
            ft_perms(str, buffer, elements, pos + 1, len);
            elements[i] = 0;
        }
        i++;
    }
}

int main(int argc, char **argv)
{
    char    *buffer;
    int *elements;

    if (argc == 2)
    {
        buffer = calloc(ft_strlen(argv[1]) + 1, 1);
        elements = calloc(ft_strlen(argv[1]), sizeof(int));
        ft_perms(argv[1], buffer, elements, 0, ft_strlen(argv[1]));
        free(buffer);
        free(elements);
        return (0);
    }
    return (1);
}