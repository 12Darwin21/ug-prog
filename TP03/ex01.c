#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
    int i;
    int step;
    int first;

    i = start;
    first = 1;
    if (start <= end)
        step = 1;
    else
        step = -1;
    while ((step == 1 && i <= end) || (step == -1 && i >= end))
    {
        if (i % 2 == 0)
        {
            if (first == 1)
                first = 0;
            else
                printf(" ");
            printf("%d", i);
        }
        i = i + step;
    }
}