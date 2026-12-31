
#include <stdio.h>
#include <ctype.h>

/* Counting the number of lines, words
   and characters in a file */

int main()
{
    FILE *fp;
    char filename[100];
    int ch, lines = 0, words = 0, characters = 0;
    int inword = 0, last = '\n';

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if (ch == '\n')
            lines++;

        if (isspace(ch))
        {
            inword = 0;
        }
        else if (inword == 0)
        {
            words++;
            inword = 1;
        }

        last = ch;
    }

    if (characters > 0 && last != '\n')
        lines++;

    printf("Number of lines = %d\n", lines);
    printf("Number of words = %d\n", words);
    printf("Number of characters = %d", characters);

    fclose(fp);

    return 0;
}
