char	*ft_substr(char *str, int start, int length)
{
    static char	result[65536];
    int	i;

    result[0] = '\0';
    if (start < 0 || length <= 0)
        return (result);
    i = 0;
    while (i < length && str[start + i])
    {
        result[i] = str[start + i];
        i++;
    }
    result[i] = '\0';
    return (result);
}