int ft_is_prime(int number)
{
    int i;

    if (number <= 1)
        return (0);
    i = 2;
    while (i < number)
    {
        if (number % i == 0)
            return (0);
        i = i + 1;
    }
    return (1);
}