#include <stdio.h>

static void ft_quick_sort(int tab[], int low, int high)
{
    int i;
    int j;
    int pivot;
    int temp;

    i = low;
    j = high;
    pivot = tab[low + (high - low) / 2];
    while (i <= j)
    {
        while (tab[i] < pivot)
            i++;
        while (tab[j] > pivot)
            j--;
        if (i <= j)
        {
            temp = tab[i];
            tab[i] = tab[j];
            tab[j] = temp;
            i++;
            j--;
        }
    }
    if (low < j)
        ft_quick_sort(tab, low, j);
    if (i < high)
        ft_quick_sort(tab, i, high);
}

void ft_super_array_sort(int tab[], int size)
{
    if (tab == 0 || size <= 1)
        return;
    ft_quick_sort(tab, 0, size - 1);
}