
#include <stdio.h>

/* counting lowercase, uppercase, digits
   and other characters using pointers */

int main()
{
    char str[100];
    char *p;
    int lower = 0, upper = 0, digit = 0, other = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    p = str;

    while (*p != '\0')
    {
        if (*p >= 'a' && *p <= 'z')
            lower++;

        else if (*p >= 'A' && *p <= 'Z')
            upper++;

        else if (*p >= '0' && *p <= '9')
            digit++;

        else
            other++;

        p++;
    }

    printf("Lowercase characters = %d\n", lower);
    printf("Uppercase characters = %d\n", upper);
    printf("Digits = %d\n", digit);
    printf("Other characters = %d", other);

    return 0;
}
