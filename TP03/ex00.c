int ft_power(int number, int power)
{
    int result;
    int i;

    // Cas particulier : si la puissance est négative, on retourne 0
    if (power < 0)
        return (0);
    
    if (power == 0)
        return (1);

    result = 1;
    i = 0;
    while (i < power)
    {
        result *= number; 
        i++;
    }
    return (result);
}
```[cite: 49, 53]


