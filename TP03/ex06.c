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

int ft_find_next_prime(int number)
{
    while (ft_is_prime(number) == 0)
        number = number + 1;
    return (number);
}