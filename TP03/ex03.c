#include <unistd.h>

void ft_triangle_v2(int number)
{ 
    int row; 
    int col;
    char c;
    row = 0;
    while (row <= number)
    { 
        col = 0;
        while (col <= row)
        { 
            c = col + '0';
            write(1, &c, 1);
            col = col + 1;
        
        }
        write(1, "\n", 1);
        row = row + 1;
    }
}