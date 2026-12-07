int ft_strlen(char *s)
{
    int i;

    i = 0;
    while (s[i])
    {
        i++;
    }
    return (i);
}
int lengthOfLastWord(char* s) {
  int len;
  long sp;

    if (*s == "" || !s)
        return (0);
    sp = 0;
    len = ft_strlen(s);
        len -= 1;
    while (len >= 0 && s[len] == ' ')
        len--;
    while (len >= 0 && s[len] != ' ')
    {
        len--;
        sp++;
    }
     return (sp);
}