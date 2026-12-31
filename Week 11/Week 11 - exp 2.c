
#include <stdio.h>
#include <stdlib.h>

/* Demonstrating dangling pointer
   using dynamic memory allocation */

int main()
{
    int *ptr;

    ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed.");
        return 0;
    }

    *ptr = 10;

    printf("Value = %d\n", *ptr);

    free(ptr);

    printf("Memory has been freed.\n");

    ptr = NULL;

    printf("Pointer is now NULL.");

    return 0;
}

