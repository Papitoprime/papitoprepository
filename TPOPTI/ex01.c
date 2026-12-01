int	ft_super_power(int number, int power)
{
	int	result;
	int	base;

	if (power < 0)
		return (0);
	result = 1;
	base = number;
	while (power > 0)
	{
		if (power % 2 == 1)
			result = result * base;
		power = power / 2;
		if (power > 0)
			base = base * base;
	}
	return (result);
}
