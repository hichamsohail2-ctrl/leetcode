#include <stdlib.h>

char *ft_revatoi(int x)
{
    char *str;
    int i;

    str = malloc(sizeof(char) * 12);
    i = 0;
    if (x == 0)
    {
        str[0] = '0';
        str[1] = '\0';
        return (str);
    }
    while (x > 0)
    {
        str[i] = (x % 10) + '0';
        x /= 10;
        i++;
    }
    str[i] = '\0';
    return (str);
}
int ft_atoi(char *str)
{
    int i;
    int res;
    long sum;

    i = 0;
    sum = 0;
    res = 1;
    while ((str[i] == ' ') || (str[i] >= 0 && str[i] <= 13))
    {
        i++;
    }
    while (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
        {
            res = -1;
        }
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        sum = (sum * 10) + (str[i] - '0');
        i++;
    }
    return (sum * res);
}
bool isPalindrome(int x) 
{
    char *str;
    int nb;
    if (x < 0)
    return (false);
    str = ft_revatoi(x);
    nb = ft_atoi(str);
    if (nb == x)
    return (true);
    else
    return (false);
}