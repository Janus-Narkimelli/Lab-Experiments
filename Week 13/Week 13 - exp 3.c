
#include <stdio.h>
#include <stdlib.h>

/* Reading student name and marks from command line
   and displaying student details along with total */

int main(int argc, char *argv[])
{
    int i, total = 0;

    if (argc != 7)
    {
        printf("Enter name and marks of five subjects.");
        return 0;
    }

    printf("Student name = %s\n", argv[1]);

    printf("Marks:\n");

    for (i = 2; i < 7; i++)
    {
        printf("%d\n", atoi(argv[i]));
        total = total + atoi(argv[i]);
    }

    printf("Total marks = %d", total);

    return 0;
}
