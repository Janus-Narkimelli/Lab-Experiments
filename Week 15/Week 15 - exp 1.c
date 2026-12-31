
#include <stdio.h>

 /* Wrting and reading text
   into a file */

int main()
{
    FILE *fp;
    char text[200];

    fp = fopen("text.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    fprintf(fp, "%s", text);

    fclose(fp);

    fp = fopen("text.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    printf("\nContents of file:\n");

    while (fgets(text, sizeof(text), fp) != NULL)
    {
        printf("%s", text);
    }

    fclose(fp);

    return 0;
}
