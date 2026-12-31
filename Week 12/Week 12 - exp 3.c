
#include <stdio.h>
#include <string.h>

/* Concatenating two strings using a standard
   string handling function */

int main()
{
    char str1[200], str2[100];

    printf("Enter first string: ");
    scanf(" %99[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %99[^\n]", str2);

    strcat(str1, str2);

    printf("Resulting string = %s", str1);

    return 0;
}

