
#include <stdio.h>
#include <string.h>

/* Comparing two strings using a standard
   string handling function */

int main()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf(" %99[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %99[^\n]", str2);

    if (strcmp(str1, str2) == 0)
        printf("Both strings are equal.");
    else
        printf("Both strings are not equal.");

    return 0;
}
