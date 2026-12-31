
#include <stdio.h>

/* Finding factorial using 
   user-defined function */

int factorial(int n);

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Factorial is not defined.");
    }
    else
    {
        result = factorial(n);
        printf("Factorial = %d", result);
    }

    return 0;
}

int factorial(int n)
{
    int i, f = 1;

    for (i = 1; i <= n; i++)
    {
        f = f * i;
    }

    return f;
}
