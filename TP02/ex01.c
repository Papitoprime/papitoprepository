#include <unistd.h>

void ft_print(void)
{
    write(1, "Le fer aiguise le fer, et la soeur aiguise le frère.\n", 55);
}

void ft_print_more(int number)
{
    int i;

    i = 0;
    while (i < number)
    {
        ft_print();
        i++;
    }
}

int main(void)
{
    ft_print_more(3);
    return 0;
}