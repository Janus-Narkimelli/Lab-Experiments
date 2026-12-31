
#include <stdio.h>

/* Finding the length of a string
   without using a built-in function */

int main()
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    while (str[i] != '\0')
    {
        i++;
    }

    printf("Length of string = %d", i);

    return 0;
}
