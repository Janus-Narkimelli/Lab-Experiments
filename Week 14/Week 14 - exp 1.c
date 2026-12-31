
#include <stdio.h>

struct Student
{
    char name[50];
    int marks[5];
    int total;
    float average;
};

/* Finding total and average of students' marks
   in five subjects using structures */

int main()
{
    struct Student s[100];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of students.");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        s[i].total = 0;

        printf("\nEnter student name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter marks of five subjects:\n");

        for (j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    printf("\nStudent details:\n");

    for (i = 0; i < n; i++)
    {
        printf("\nName = %s", s[i].name);
        printf("\nTotal = %d", s[i].total);
        printf("\nAverage = %.2f\n", s[i].average);
    }

    return 0;
}
