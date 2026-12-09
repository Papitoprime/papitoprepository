#include <stdio.h>

int ft_strstr(char *src, char *search)
{
    int i;
    int j;

    i = 0;
    while (src[i] != '\0')
    {
        j = 0;
        while (search[j] != '\0' && src[i + j] == search[j])
            j++;
        if (search[j] == '\0')
            return (1);
        i++;
    }
    if (search[0] == '\0')
        return (1);
    return (0);
}