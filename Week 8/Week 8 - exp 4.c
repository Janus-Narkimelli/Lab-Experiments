
#include <stdio.h>

/* Finding sum of series
   using recursion */

int sum(int n)
{
    if (n == 0)
        return 0;

    return n + sum(n - 1);
}

int main()
{
    int n, result;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid input.");
    }
    else
    {
        result = sum(n);
        printf("Sum of series = %d", result);
    }

    return 0;
}
