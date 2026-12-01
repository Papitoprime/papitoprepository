int	ft_super_cumulative(int number)
{
	if (number % 2 == 0)
		return ((number / 2) * (number + 1));
	return (number * ((number + 1) / 2));
}
