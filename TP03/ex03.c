#include <unistd.h>

static void ft_put_number(int number)
{
    char digits[12];
    int len;

    len = 0;
    if (number == 0)
    {
        write(1, "0", 1);
        return;
    }
    while (number > 0)
    {
        digits[len] = '0' + number % 10;
        len++;
        number = number / 10;
    }
    while (len > 0)
    {
        len--;
        write(1, &digits[len], 1);
    }
}

void ft_triangle_v2(int number)
{
    int row;
    int col;

    row = 0;
    while (row <= number)
    {
        col = 0;
        while (col <= row)
        {
            ft_put_number(col);
            col++;
        }
        if (row < number)
            write(1, "\n", 1);
        if (row == number)
            break;
        row++;
    }
}
