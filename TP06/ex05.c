#include <stdio.h>

void ft_array_sort_asc(int tab[], int size)
{
    int i;
    int j;
    int temp;

    if (tab == 0 || size <= 1)
        return;
    i = 0;
    while (i < size - 1)
    {
        j = 0;
        while (j < size - i - 1)
        {
            if (tab[j] > tab[j + 1])
            {
                temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
            j++;
        }
        i++;
    }
}
