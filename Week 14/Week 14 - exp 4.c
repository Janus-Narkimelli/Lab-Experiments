
#include <stdio.h>

union Data
{
    int i;
    char ch;
    float f;
};

/* Demonstrating a union containing integer,
   character and float members */

int main()
{
    union Data d;

    printf("Enter an integer: ");
    scanf("%d", &d.i);

    printf("Integer = %d\n", d.i);

    printf("\nEnter a character: ");
    scanf(" %c", &d.ch);

    printf("Character = %c\n", d.ch);

    printf("\nEnter a float value: ");
    scanf("%f", &d.f);

    printf("Float = %.2f\n", d.f);

    return 0;
}
