#include <stdio.h>

void ft_print_even_numbers_in_range( int start, int end)
{
    int i;
    int step;
    int first;

    if (start <= end)
        step = 1;
    else
        step = -1;

    i = start;
    first = 1;

    while (1)
    {
        if (i % 2 == 0)
        {
            if (first == 0)
                printf(" ");
            printf("%d", i);
            first = 0;
        }

        if (i == end)
            break;

        i += step;
    }
}
