void	ft_str_n_cpy(char *src, char *dest, int n)
{
    int	i;

    i = 0;
    while (i < n && src[i] && dest[i])
    {
        dest[i] = src[i];
        i++;
    }
}