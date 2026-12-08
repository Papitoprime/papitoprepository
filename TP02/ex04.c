#include <stdio.h>

void ft_print_number_len(int number)
{
    int count;
    long n;

    count = 0;
    n = number;
    if (n < 0)
        n = -n;
    if (n == 0)
        count = 1;
    while (n > 0)
    {
        count++;
        n = n / 10;
    }
    printf("%d\n", count);
}
