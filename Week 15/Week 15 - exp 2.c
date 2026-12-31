
#include <stdio.h>
#include <string.h>

/* Writing and reading text into a binary file
   using fread() and fwrite() */

int main()
{
    FILE *fp;
    char text[100], result[100];

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    fp = fopen("data.dat", "wb");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    fwrite(text, sizeof(char), strlen(text) + 1, fp);

    fclose(fp);

    fp = fopen("data.dat", "rb");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    fread(result, sizeof(char), sizeof(result), fp);

    printf("\nContents of binary file:\n");
    printf("%s", result);

    fclose(fp);

    return 0;
}
