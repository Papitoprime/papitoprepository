int ft_iterative_factorial(int nbr)
{
    int result;
    int i;

    if (nbr < 0)
        return (0);
    result = 1;
    i = 1;
    while (i <= nbr)
    {
        result = result * i;
        i++;
    }
    return (result);
}