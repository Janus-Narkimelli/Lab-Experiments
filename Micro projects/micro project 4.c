
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Contact
{
    char name[50];
    char phone[20];
    char email[60];
};

/* Managing contacts using dynamic memory
   allocation and string handling functions */

int main()
{
    struct Contact *c = NULL;
    struct Contact *temp;
    int choice, n = 0, i, pos;
    char search[50];

    while (1)
    {
        printf("\n\n--- Contact Book ---");
        printf("\n1. Add contact");
        printf("\n2. Search contact");
        printf("\n3. Delete contact");
        printf("\n4. Display contacts");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                temp = (struct Contact *)realloc(
                    c, (n + 1) * sizeof(struct Contact));

                if (temp == NULL)
                {
                    printf("Memory allocation failed.");
                    break;
                }

                c = temp;

                printf("Enter name: ");
                scanf(" %49[^\n]", c[n].name);

                printf("Enter phone number: ");
                scanf(" %19s", c[n].phone);

                printf("Enter email: ");
                scanf(" %59s", c[n].email);

                n++;

                printf("Contact added successfully.");
                break;

            case 2:
                printf("Enter name to search: ");
                scanf(" %49[^\n]", search);

                pos = -1;

                for (i = 0; i < n; i++)
                {
                    if (strcmp(c[i].name, search) == 0)
                    {
                        pos = i;
                        break;
                    }
                }

                if (pos != -1)
                {
                    printf("\nContact found!");
                    printf("\nName: %s", c[pos].name);
                    printf("\nPhone: %s", c[pos].phone);
                    printf("\nEmail: %s", c[pos].email);
                }
                else
                {
                    printf("Contact not found.");
                }

                break;

            case 3:
                printf("Enter name to delete: ");
                scanf(" %49[^\n]", search);

                pos = -1;

                for (i = 0; i < n; i++)
                {
                    if (strcmp(c[i].name, search) == 0)
                    {
                        pos = i;
                        break;
                    }
                }

                if (pos == -1)
                {
                    printf("Contact not found.");
                    break;
                }

                for (i = pos; i < n - 1; i++)
                {
                    c[i] = c[i + 1];
                }

                n--;

                if (n == 0)
                {
                    free(c);
                    c = NULL;
                }
                else
                {
                    temp = (struct Contact *)realloc(
                        c, n * sizeof(struct Contact));

                    if (temp != NULL)
                        c = temp;
                }

                printf("Contact deleted successfully.");
                break;

            case 4:
                if (n == 0)
                {
                    printf("No contacts available.");
                    break;
                }

                printf("\nContact List:\n");

                for (i = 0; i < n; i++)
                {
                    printf("\nName: %s", c[i].name);
                    printf("\nPhone: %s", c[i].phone);
                    printf("\nEmail: %s\n", c[i].email);
                }

                break;

            case 5:
                free(c);
                printf("Exiting Contact Book.");
                return 0;

            default:
                printf("Invalid choice.");
        }
    }
}
