
#include <stdio.h>

 /* Printing the last n characters
    of a given file */

int main()
{
    FILE *fp;
    char filename[100];
    long size, start;
    int n, ch;

    printf("Enter file name: ");
    scanf("%99s", filename);

    printf("Enter number of characters: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid number.");
        return 0;
    }

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    fseek(fp, 0, SEEK_END);
    size = ftell(fp);

    if (n > size)
        start = 0;
    else
        start = size - n;

    fseek(fp, start, SEEK_SET);

    printf("Last %d characters:\n", n);

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
