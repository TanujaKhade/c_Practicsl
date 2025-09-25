#include <stdio.h>
#include <ctype.h>  // for toupper(), tolower()

int main() {
    FILE *fa, *fb;
    char ch;

    // Open source file (a.txt) for reading
    fa = fopen("a.txt", "r");
    if (fa == NULL) {
        printf("Error: Cannot open a.txt for reading.\n");
        return 1;
    }

    // Open destination file (b.txt) for writing
    fb = fopen("b.txt", "w");
    if (fb == NULL) {
        printf("Error: Cannot open b.txt for writing.\n");
        fclose(fa);
        return 1;
    }

    // Read character by character and change case
    while ((ch = fgetc(fa)) != EOF) {
        if (isalpha(ch)) {
            if (isupper(ch))
                ch = tolower(ch);
            else
                ch = toupper(ch);
        }
        fputc(ch, fb);
    }

    printf("Contents of a.txt copied to b.txt with case changed.\n");

    fclose(fa);
    fclose(fb);
    return 0;
}
