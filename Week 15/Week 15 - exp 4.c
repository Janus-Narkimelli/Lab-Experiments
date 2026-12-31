
#include <stdio.h>

/* Merging two files into a third file
   using command-line arguments */

int main(int argc, char *argv[])
{
    FILE *fp1, *fp2, *fp3;
    int ch;

    if (argc != 4)
    {
        printf("Enter three file names.");
        return 0;
    }

    fp1 = fopen(argv[1], "r");
    fp2 = fopen(argv[2], "r");

    if (fp1 == NULL || fp2 == NULL)
    {
        printf("Input files cannot be opened.");

        if (fp1 != NULL)
            fclose(fp1);

        if (fp2 != NULL)
            fclose(fp2);

        return 0;
    }

    fp3 = fopen(argv[3], "w");

    if (fp3 == NULL)
    {
        printf("Output file cannot be opened.");
        fclose(fp1);
        fclose(fp2);
        return 0;
    }

    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp3);
    }

    while ((ch = fgetc(fp2)) != EOF)
    {
        fputc(ch, fp3);
    }

    printf("Files merged successfully.");

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}
