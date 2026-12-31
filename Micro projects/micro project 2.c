
#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

/* Managing student records using structures
   and binary file handling */

int main()
{
    struct Student s, temp;
    FILE *fp;
    int choice, roll, found, i;
    struct Student a[100];
    int count;

    while (1)
    {
        printf("\n\n--- Student Record Management ---");
        printf("\n1. Add student");
        printf("\n2. Display students");
        printf("\n3. Search student");
        printf("\n4. Update student");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter roll number: ");
                scanf("%d", &s.roll);

                fp = fopen("student.dat", "ab+");

                if (fp == NULL)
                {
                    printf("File cannot be opened.");
                    break;
                }

                found = 0;

                rewind(fp);

                while (fread(&temp, sizeof(temp), 1, fp) == 1)
                {
                    if (temp.roll == s.roll)
                    {
                        found = 1;
                        break;
                    }
                }

                if (found)
                {
                    printf("Roll number already exists.");
                    fclose(fp);
                    break;
                }

                printf("Enter student name: ");
                scanf(" %49[^\n]", s.name);

                printf("Enter marks: ");
                scanf("%f", &s.marks);

                fwrite(&s, sizeof(s), 1, fp);

                printf("Student added successfully.");

                fclose(fp);
                break;

            case 2:
                fp = fopen("student.dat", "rb");

                if (fp == NULL)
                {
                    printf("No student records found.");
                    break;
                }

                printf("\nStudent Records:\n");

                while (fread(&s, sizeof(s), 1, fp) == 1)
                {
                    printf("\nRoll Number: %d", s.roll);
                    printf("\nName: %s", s.name);
                    printf("\nMarks: %.2f\n", s.marks);
                }

                fclose(fp);
                break;

            case 3:
                printf("Enter roll number to search: ");
                scanf("%d", &roll);

                fp = fopen("student.dat", "rb");

                if (fp == NULL)
                {
                    printf("No student records found.");
                    break;
                }

                found = 0;

                while (fread(&s, sizeof(s), 1, fp) == 1)
                {
                    if (s.roll == roll)
                    {
                        printf("\nStudent found!");
                        printf("\nRoll Number: %d", s.roll);
                        printf("\nName: %s", s.name);
                        printf("\nMarks: %.2f", s.marks);

                        found = 1;
                        break;
                    }
                }

                if (!found)
                    printf("Student not found.");

                fclose(fp);
                break;

            case 4:
                printf("Enter roll number to update: ");
                scanf("%d", &roll);

                fp = fopen("student.dat", "rb");

                if (fp == NULL)
                {
                    printf("No student records found.");
                    break;
                }

                count = 0;
                found = 0;

                while (count < 100 &&
                       fread(&a[count], sizeof(s), 1, fp) == 1)
                {
                    if (a[count].roll == roll)
                    {
                        printf("Enter new name: ");
                        scanf(" %49[^\n]", a[count].name);

                        printf("Enter new marks: ");
                        scanf("%f", &a[count].marks);

                        found = 1;
                    }

                    count++;
                }

                fclose(fp);

                if (!found)
                {
                    printf("Student not found.");
                    break;
                }

                fp = fopen("student.dat", "wb");

                if (fp == NULL)
                {
                    printf("File cannot be opened.");
                    break;
                }

                for (i = 0; i < count; i++)
                {
                    fwrite(&a[i], sizeof(s), 1, fp);
                }

                printf("Student record updated successfully.");

                fclose(fp);
                break;

            case 5:
                printf("Exiting program.");
                return 0;

            default:
                printf("Invalid choice.");
        }
    }
}
