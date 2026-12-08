#include <stdio.h>

static int ft_is_prime_local(int number)
{
    int divisor;

    if (number < 2)
        return (0);
    divisor = 2;
    while (divisor <= number / divisor)
    {
        if (number % divisor == 0)
            return (0);
        divisor++;
    }
    return (1);
}

int ft_find_next_prime(int number)
{
    if (number <= 2)
        return (2);
    while (!ft_is_prime_local(number))
    {
        if (number == 2147483647)
            return (-1);
        number++;
    }
    return (number);
}