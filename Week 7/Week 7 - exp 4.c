
#include <stdio.h>

/* Menu driven calculator 
   using user-defined functions*/

float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);

int main()
{
    float a, b;
    int ch;

    printf("Enter two numbers: ");
    scanf("%f%f", &a, &b);

    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");

    printf("\nEnter your choice: ");
    scanf("%d", &ch);

    switch (ch)
    {
        case 1:
            printf("Result = %.2f", add(a,b));
            break;

        case 2:
            printf("Result = %.2f", subtract(a,b));
            break;

        case 3:
            printf("Result = %.2f", multiply(a,b));
            break;

        case 4:
            if (b != 0)
                printf("Result = %.2f", divide(a,b));
            else
                printf("Division by zero is not possible.");
            break;

        default:
            printf("Invalid choice.");
    }

    return 0;
}

float add(float a, float b)
{
    return a + b;
}

float subtract(float a, float b)
{
    return a - b;
}

float multiply(float a, float b)
{
    return a * b;
}

float divide(float a, float b)
{
    return a / b;
}

