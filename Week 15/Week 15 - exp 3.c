
#include <stdio.h>

/* Copying the contents of one file
   into another file */

int main()
{
    FILE *source, *destination;
    char ch;

    source = fopen("source.txt", "r");

    if (source == NULL)
    {
        printf("Source file cannot be opened.");
        return 0;
    }

    destination = fopen("destination.txt", "w");

    if (destination == NULL)
    {
        printf("Destination file cannot be opened.");
        fclose(source);
        return 0;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }

    printf("File copied successfully.");

    fclose(source);
    fclose(destination);

    return 0;
}
