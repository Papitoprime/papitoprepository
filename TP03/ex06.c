
int ft_is_prime(int number);

int ft_find_next_prime(int number)
{
    while (ft_is_prime(number) == 0)
    {
        number++;
    }
    return (number);
}
