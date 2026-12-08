#include <stdio.h>

static void ft_print_range(int current, int end, int step)
{
    int first;
    
    first = 1;
    while (1)
    {
        if (current % 2 == 0)
        {
            if (!first)
                printf(" ");
            printf("%d", current);
            first = 0;
        }
        if (current == end)
            break;
        current += step;
    }
}

void ft_print_even_numbers_in_range(int start, int end)
{
    if (start <= end)
        ft_print_range(start, end, 1);
    else
        ft_print_range(start, end, -1);
}
