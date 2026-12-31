
#include <stdio.h>

struct Book
{
    int bookid;
    char title[100];
    char author[100];
    float price;
};

/* Defining a Book structure and displaying
   the details of a book */

int main()
{
    struct Book b;

    printf("Enter book ID: ");
    scanf("%d", &b.bookid);

    printf("Enter book title: ");
    scanf(" %99[^\n]", b.title);

    printf("Enter author name: ");
    scanf(" %99[^\n]", b.author);

    printf("Enter book price: ");
    scanf("%f", &b.price);

    printf("\nBook details:\n");

    printf("Book ID = %d\n", b.bookid);
    printf("Title = %s\n", b.title);
    printf("Author = %s\n", b.author);
    printf("Price = %.2f", b.price);

    return 0;
}
