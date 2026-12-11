#include <stdio.h>

int ft_super_sqrt(int number)
{
    int low;
    int high;
    int mid;
    int square;

    if (number < 0)
        return (-1);
    if (number == 0)
        return (0);
    low = 1;
    high = 46340;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        square = mid * mid;
        if (square == number)
            return (mid);
        if (square < number)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return (-1);
}
