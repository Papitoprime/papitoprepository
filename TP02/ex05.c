#include <stdio.h>

static void ft_print_even(int start, int end)
{
    int i;
    int first;

    i = start;
    first = 1;
    while (i <= end)
    {
        if (i % 2 == 0)
        {
            if (first)
            {
                printf("Even : ");
                first = 0;
            }
            printf("%d", i);
        }
        if (i == end)
            break;
        i++;
    }
    if (!first)
        printf("\n");
}

static void ft_print_odd(int start, int end)
{
    int i;
    int first;

    i = start;
    first = 1;
    while (i <= end)
    {
        if (i % 2 != 0)
        {
            if (first)
            {
                printf("Odd : ");
                first = 0;
            }
            printf("%d", i);
        }
        if (i == end)
            break;
        i++;
    }
    if (!first)
        printf("\n");
}

void ft_print_even_odd(int start, int end)
{
    if (start > end)
        return;
    ft_print_even(start, end);
    ft_print_odd(start, end);
}
