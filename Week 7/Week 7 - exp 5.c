
#include <stdio.h>

/* Finding maximum and minimum 
   of three numbers */

int maximum(int a, int b, int c);
int minimum(int a, int b, int c);

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);

    printf("Maximum = %d\n", maximum(a,b,c));
    printf("Minimum = %d", minimum(a,b,c));

    return 0;
}

int maximum(int a, int b, int c)
{
    int max = a;

    if (b > max)
        max = b;

    if (c > max)
        max = c;

    return max;
}

int minimum(int a, int b, int c)
{
    int min = a;

    if (b < min)
        min = b;

    if (c < min)
        min = c;

    return min;
}
