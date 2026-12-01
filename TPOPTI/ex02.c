int	ft_super_sqrt(int number)
{
	int	i;

	if (number < 0)
		return (-1);
	i = 0;
	while (i <= number / (i + 1))
	{
		if (i * i == number)
			return (i);
		i++;
	}
	return (-1);
}

