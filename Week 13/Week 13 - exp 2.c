
#include <stdio.h>
#include <stdlib.h>

struct Student
{
    char name[50];
    int marks;
};

/* Entering student data using calloc() and
   displaying the failed students list */

int main()
{
    struct Student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of students.");
        return 0;
    }

    s = (struct Student *)calloc(n, sizeof(struct Student));

    if (s == NULL)
    {
        printf("Memory allocation failed.");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter name of student %d: ", i + 1);
        scanf(" %49[^\n]", s[i].name);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    printf("\nFailed students list:\n");

    for (i = 0; i < n; i++)
    {
        if (s[i].marks < 40)
        {
            printf("%s - %d\n", s[i].name, s[i].marks);
        }
    }

    free(s);

    return 0;
}
