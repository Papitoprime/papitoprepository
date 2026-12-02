#include <unistd.h>

void ft_print(void)
{
    char *s = "Un jour, un grand sage a dit \
 le fer aiguise le fer, et la soeur aiguise le frère.\n ";

    while (*s)
        write(1, s++, 1);
}

void ft_print_more(int number)
{
    for (int i = 0; i < number; i++)
    {
        ft_print();
    }
}