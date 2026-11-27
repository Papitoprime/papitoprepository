#include <stdio.h>

int ft_cumulative(int number)
{
    int somme;
    int i;

    somme = 0;
    i = 1;
    while (i <= number)
    {
        somme += i;
        i++;
    }
    return (somme);
}

int main(void)
{
    int number = 65535;

    printf("La somme cumulative est : %d\n", ft_cumulative(number));

    return (0);
}