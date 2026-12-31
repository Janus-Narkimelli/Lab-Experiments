
#include <stdio.h>
#include <string.h>

/* Reversing a string using built-in and
   without built-in string functions */

int main()
{
    char str1[100], str2[100];
    int i, j, len;
    char temp;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str1);

    strcpy(str2, str1);

    /* Reversing using built-in string function */

    len = strlen(str1);

    for (i = 0, j = len - 1; i < j; i++, j--)
    {
        temp = str1[i];
        str1[i] = str1[j];
        str1[j] = temp;
    }

    printf("Reverse using string functions = %s\n", str1);

    /* Reversing without built-in string functions */

    len = 0;

    while (str2[len] != '\0')
    {
        len++;
    }

    for (i = 0, j = len - 1; i < j; i++, j--)
    {
        temp = str2[i];
        str2[i] = str2[j];
        str2[j] = temp;
    }

    printf("Reverse without string functions = %s", str2);

    return 0;
}
