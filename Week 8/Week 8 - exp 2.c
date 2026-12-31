
#include <stdio.h>

/* Finding the LCM of two numbers 
   using recursion*/

int lcm(int a, int b, int n)
{
    if (n % a == 0 && n % b == 0)
        return n;

    return lcm(a, b, n + 1);
}

int main()
{
    int a, b, start;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Enter positive numbers.");
    }
    else
    {
        start = (a > b) ? a : b;

        printf("LCM = %d", lcm(a, b, start));
    }

    return 0;
}

