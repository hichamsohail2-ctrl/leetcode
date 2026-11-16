#include <unistd.h>
#include <stdlib.h>

int ft_strlen(char *str)
{
    int i;

    i =0;
    while (str[i])
    {
        i++;
    }
    return (i);
}

char *ft_rev_str(char *str)
{
    size_t len;
    size_t i;
    char temp;

    if (!str || !str[0])
        return (str);
    i = 0;
    len = ft_strlen(str) - 1;
    while (i < len)
    {
        temp = str[i];
        str[i] = str[len];
        str[len] = temp;
        i++;
        len--;
    }
    return (str);
}

char *ft_strcpy(char *dest, const char *src)
{
    char *str;

    str = dest;
    while (*src)
    {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    return (str);
}

char *ft_rev_atoi(size_t nb)
{
    char *str;
    char *st_r;
    int i;

    str = malloc(sizeof(char) * 12);
    if (str == NULL)
    return (NULL);
    if (nb < 10)
    {
        str[0] = nb + '0';
        str[1] = '\0';
        return (str);
    }
    i = 0;
    while (nb > 0)
    {
        str[i] = (nb % 10) + '0';
        nb /= 10;
        i++;
    }
    str[i] = '\0';
    st_r = ft_rev_str(str);
    return (str);
}

char** fizzBuzz(int n, int *returnsize) 
{
  char   **str;
  int i;
  *returnsize = n;
   //*returnSize = n;
  str = malloc(sizeof(char *) * n);
  if (str == NULL)
  return (NULL);
  i = 1;
  while (i <= n)
  {
    if (i % 3 == 0 && i % 5 == 0)
    {
        str[i - 1] = malloc(sizeof(char) * 9);
        if (str[i - 1] == NULL)
            return (NULL);
        ft_strcpy(str[i - 1], "FizzBuzz");
        
    }
    else if (i % 3 == 0)
    {
        str[i - 1] = malloc(sizeof(char) * 5);
        if (str[i - 1] == NULL)
            return (NULL);
        ft_strcpy(str[i - 1], "Fizz");
    }
    else if (i % 5 == 0)
    {
        str[i - 1] = malloc(sizeof(char) * 5);
        if (str[i - 1] == NULL)
            return (NULL);
        ft_strcpy(str[i - 1], "Buzz");
        
    }
    else
    {
        
        str[i - 1] = ft_rev_atoi(i);
    }
    i++;
  }
  return (str);
}