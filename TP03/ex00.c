int ft_power(int number, int power)
{
    int result;
    int i;

    if (power < 0)
        return (0);
    result = 1;
    i = 0;
    while (i < power)
    {
        result = result * number;
        i = i + 1;
    }
    return (result);
}