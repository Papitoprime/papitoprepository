#include <stdio.h>

int ft_is_even(int number)
{
    if (number % 2 == 0)
    {
        return (1);
    }
    return (0);
}

int main(void)
{
    int number = 999999999;

    if (ft_is_even(number) == 1)
    {
        printf("%d est un nombre pair.\n", number);
    }
    else
    {
        printf("%d est un nombre impair.\n", number);
    }
    return (0);
}