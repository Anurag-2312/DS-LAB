#include <stdio.h>

int stringLength(char *str)
{
    int length = 0;

    while (*str != '\0')
    {
        length++;
        str++;
    }

    return length;
}

int main()
{
    char str[100];
    int length;
    printf("Enter a string: ");
    gets(str);
    length = stringLength(str);
    printf("Length of the string: %d\n", length);

    return 0;
}
