
#include <stdio.h>

struct Student
{
    int rollno;
    char name[50];
    float marks;
};

/* Copying one structure variable to another
   structure variable of the same type */

int main()
{
    struct Student s1, s2;

    printf("Enter roll number: ");
    scanf("%d", &s1.rollno);

    printf("Enter name: ");
    scanf(" %49[^\n]", s1.name);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    s2 = s1;

    printf("\nDetails of first student:\n");
    printf("Roll number = %d\n", s1.rollno);
    printf("Name = %s\n", s1.name);
    printf("Marks = %.2f\n", s1.marks);

    printf("\nDetails of second student:\n");
    printf("Roll number = %d\n", s2.rollno);
    printf("Name = %s\n", s2.name);
    printf("Marks = %.2f\n", s2.marks);

    return 0;
}
