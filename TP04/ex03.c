#include <unistd.h>

void	ft_putchar(char c)
{
    write(1, &c, 1);
}

void	ft_square_four(int x, int y)
{
    int	row;
    int	col;

    if (x <= 0 || y <= 0)
        return ;
    row = 0;
    while (row < y)
    {
        col = 0;
        while (col < x)
        {
            if (col == 0)
            {
                if (row == 0)
                    ft_putchar('A');
                else if (row == y - 1)
                    ft_putchar('C');
                else
                    ft_putchar('B');
            }
            else if (col == x - 1)
            {
                if (row == 0)
                    ft_putchar('C');
                else if (row == y - 1)
                    ft_putchar('A');
                else
                    ft_putchar('B');
            }
            else
            {
                if (row == 0 || row == y - 1)
                    ft_putchar('B');
                else
                    ft_putchar(' ');
            }
            col++;
        }
        ft_putchar('\n');
        row++;
    }
}