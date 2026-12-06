int strStr(char* haystack, char* needle) {
    int i;
    int j;

    i = 0;
    j = 0;
    while (haystack[i] && needle[j])
    {
        if (haystack[i+j] == needle[j])
        {
            j++;
        }
        else 
        {
            i++;
            j = 0;
        }
    }
    return ((needle[j] == '\0') ? i : -1);
}