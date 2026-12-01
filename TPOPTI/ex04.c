int	ft_super_fibonacci(int index)
{
	int	a;
	int	b;
	int	temp;
	int	i;

	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	a = 0;
	b = 1;
	i = 2;
	while (i <= index)
	{
		temp = a + b;
		a = b;
		b = temp;
		i++;
	}
	return (b);
}
