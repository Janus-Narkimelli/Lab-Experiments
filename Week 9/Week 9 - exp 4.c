
#include <stdio.h>

/* Finding 2's complement
   of a given binary number */

int main()
{
    char a[100];
    int i, n, carry = 1;

    printf("Enter a binary number: ");
    scanf("%99s", a);

    for (i = 0; a[i] != '\0'; i++)
    {
        if (a[i] != '0' && a[i] != '1')
        {
            printf("Invalid binary number.");
            return 0;
        }
    }

    n = i;

    for (i = 0; i < n; i++)
    {
        if (a[i] == '0')
            a[i] = '1';
        else
            a[i] = '0';
    }

    for (i = n - 1; i >= 0; i--)
    {
        if (carry == 1)
        {
            if (a[i] == '1')
                a[i] = '0';
            else
            {
                a[i] = '1';
                carry = 0;
            }
        }
    }

    printf("2's complement = %s", a);

    return 0;
}

