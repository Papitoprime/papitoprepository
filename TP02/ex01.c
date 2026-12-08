#include <unistd.h>

void ft_print(void)
{
    char *s;

    s = "Un jour, un grand sage a dit le fer aiguise le fer, et la soeur aiguise le frère. ";
    while (*s)
        write(1, s++, 1);
}

void ft_print_more(int number)
{
    int i;

    i = 1;
    while (i < number)
    {
        ft_print();
        i++;
    }
}

