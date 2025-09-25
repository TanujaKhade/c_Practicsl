#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    int n, i, num, square;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    fp = fopen("squares.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Accept numbers and write their squares
    for (i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &num);
        square = num * num;
        fprintf(fp, "%d\t%d\n", num, square);
    }

    fclose(fp);

    // Display contents of the file
    printf("\nContents of squares.txt:\n");
    fp = fopen("squares.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}
