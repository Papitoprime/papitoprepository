int ft_super_is_prime(int number)
{
    int i;

    if (number < 2)
        return (0);
    if (number == 2)
        return (1);
    if (number % 2 == 0)
        return (0);
    i = 3;
    while (i <= number / i)
    {
        if (number % i == 0)
            return (0);
        i += 2;
    }
    return (1);
}
