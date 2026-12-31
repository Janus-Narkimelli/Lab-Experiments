
#include <stdio.h>
#include <string.h>

/* Copying one string into another
   using a standard string handling function*/

int main()
{
    char str1[100], str2[100];

    printf("Enter a string: ");
    scanf(" %99[^\n]", str1);

    strcpy(str2, str1);

    printf("Copied string = %s", str2);

    return 0;
}
