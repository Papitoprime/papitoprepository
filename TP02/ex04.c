#include <stdio.h>

void ft_pyramid(int number)
{
    int x;
    int y;

    x = 0;
    while (x <= number)
    {
        y = 0;
        while (y <= x)
        {
            printf("%d", y);
            y++;
        }
        printf("\n");
        x++;
    }
}
