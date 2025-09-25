#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        printf("Usage: %s <file1> <file2>\n", argv[0]);
        return 1;
    }

    FILE *f1 = fopen(argv[1], "r");
    FILE *f2 = fopen(argv[2], "r");

    if (f1 == NULL || f2 == NULL)
    {
        printf("Error: Unable to open one or both files.\n");
        return 1;
    }

    int ch1, ch2;
    int position = 1; // Character position counter
    int line = 1;     // Line number counter
    int same = 1;     // Flag to check if files are same

    while ((ch1 = fgetc(f1)) != EOF && (ch2 = fgetc(f2)) != EOF)
    {
        if (ch1 != ch2)
        {
            printf("Files differ at line %d, position %d\n", line, position);
            same = 0;
            break;
        }

        if (ch1 == '\n')
        {
            line++;
            position = 0;
        }
        position++;
    }

    // Check if one file ended before the other
    if (same && (fgetc(f1) != EOF || fgetc(f2) != EOF))
    {
        printf("Files differ: One file is longer than the other.\n");
        same = 0;
    }

    if (same)
        printf("✅ Files are identical.\n");
    else
        printf("❌ Files are NOT identical.\n");

    fclose(f1);
    fclose(f2);

    return 0;
}
