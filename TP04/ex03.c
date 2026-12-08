#include <unistd.h>

void ft_square_four(int x, int y)
{
    int row;
    int col;
    char c;

    if (x <= 0 || y <= 0)
        return;
    row = 0;
    while (row < y)
    {
        col = 0;
        while (col < x)
        {
            if (row == 0 && col == 0)
                c = 'A';
            else if (row == 0 && col == x - 1)
                c = 'C';
            else if (row == y - 1 && col == 0)
                c = 'C';
            else if (row == y - 1 && col == x - 1)
                c = 'A';
            else if (row == 0 || row == y - 1)
                c = 'B';
            else if (col == 0 || col == x - 1)
                c = 'B';
            else
                c = ' ';
            write(1, &c, 1);
            col++;
        }
        write(1, "\n", 1);
        row++;
    }
}