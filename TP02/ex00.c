#include <unistd.h>

void ft_print(void)
{
    write(1, "Le fer aiguise le fer, et la soeur aiguise le frère.\n", 55);

}
int main(void)
{
    ft_print();
    return 0;
}