#include <unistd.h>

void ft_print(void)
{
    char *s;

    s = "Un jour, un grand sage a dit le fer aiguise le fer, et la soeur aiguise le frère.\n";
    while (*s)
    {
        write(1, s, 1);
        s++;
    }
}

