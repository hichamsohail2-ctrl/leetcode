#include <unistd.h>
void ft_putchar(char c)
{
    write(1, &c, 1);
}
void reverseString(char* s, int sSize) {
    int i;
    char c;

    i = 0;
    sSize -= 1;
    while (i < sSize)
    {
        c = s[i];
        s[i] = s[sSize];
        s[sSize] = c;
        i++;
        sSize--;
    }
}