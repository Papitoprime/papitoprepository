
#include <unistd.h>

void ft_put_number(int number)
{
    char digit;

    if (number >= 10)
        ft_put_number(number / 10);

    digit = (number % 10) + '0';
    write(1, &digit, 1);
}

void ft_triangle_v2(int number)
{
    int x;
    int i;

    x = 0;
    while (x <= number)
    {
        i = 0;
        while (1)
        {
            ft_put_number(i);

            if (i == x)
                break;
            i++;
        }
        write(1, "\n", 1);

        if (x == number)
            break;
        x++;
    }
}
