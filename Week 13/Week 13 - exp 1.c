
#include <stdio.h>
#include <stdlib.h>

/* Finding the sum of a 1-D array using malloc() */

int main()
{
    int *a, n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size.");
        return 0;
    }

    a = (int *)malloc(n * sizeof(int));

    if (a == NULL)
    {
        printf("Memory allocation failed.");
        return 0;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    printf("Sum of array elements = %d", sum);

    free(a);

    return 0;
}
