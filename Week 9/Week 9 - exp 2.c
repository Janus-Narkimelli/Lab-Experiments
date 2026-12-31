
#include <stdio.h>

/* Performing linear search
   on a  1-D integer array */

int main()
{
    int a[100], n, i, x, flag = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++)
    {
        if (a[i] == x)
        {
            printf("Element found at position %d", i + 1);
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("Element not found.");

    return 0;
}

