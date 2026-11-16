#include <stdlib.h>

int ft_strlen(char *str)
{
    int i;

    i = 0;
    while (str[i])
    {
        i++;
    }
    return (i);
}

char * mergeAlternately(char * word1, char * word2)
{
    int wod1;
    int wod2;
    char *merger;
    char *str;

    wod1 = ft_strlen(word1);
    wod2 = ft_strlen(word2);
    wod1 += wod2;
    merger = malloc(sizeof(char) * wod1 + 1);
    if (merger == NULL)
        return (NULL);
    str = merger;
    while (*word1 && *word2)
    {
        *merger = *word1;
        merger++;
        *merger = *word2;
        merger++;
        word1++;
        word2++;
    }
    while (*word1)
    {
        *merger = *word1;
        merger++;
        word1++;
    }
    while (*word2)
    {
        *merger = *word2;
        merger++;
        word2++;
    }
    *merger = '\0';
    return (str);

}
