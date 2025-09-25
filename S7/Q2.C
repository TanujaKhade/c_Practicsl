#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE 1024
#define MAX_LINES 500

void displayFile(const char *filename) {
    FILE *fp = fopen(filename, "r");
    char line[MAX_LINE];
    if (!fp) {
        printf("\n❌ Could not open file.\n");
        return;
    }
    printf("\n--- File Content ---\n");
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    printf("\n--------------------\n");
    fclose(fp);
}

void deleteLines(const char *filename, int p, int m) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        printf("\n❌ Could not open file.\n");
        return;
    }

    char *lines[MAX_LINES];
    char buffer[MAX_LINE];
    int count = 0;

    // Read all lines into memory
    while (fgets(buffer, sizeof(buffer), fp)) {
        lines[count] = malloc(strlen(buffer) + 1);
        strcpy(lines[count], buffer);
        count++;
    }
    fclose(fp);

    if (p < 1 || p > count) {
        printf("\n⚠️ Invalid position.\n");
        for (int i = 0; i < count; i++) free(lines[i]);
        return;
    }

    // Adjust if m goes beyond end
    if (p - 1 + m > count) {
        m = count - (p - 1);
    }

    // Write back to file skipping the lines to delete
    fp = fopen(filename, "w");
    if (!fp) {
        printf("\n❌ Could not write to file.\n");
        for (int i = 0; i < count; i++) free(lines[i]);
        return;
    }

    for (int i = 0; i < count; i++) {
        if (i >= p - 1 && i < p - 1 + m) continue; // skip deleting lines
        fputs(lines[i], fp);
    }

    fclose(fp);

    for (int i = 0; i < count; i++) free(lines[i]);
    printf("\n✅ Deleted %d line(s) starting from position %d.\n", m, p);
}

int main() {
    char filename[100];
    int choice, p, m;

    printf("Enter filename: ");
    scanf("%s", filename);

    do {
        printf("\n====== Simple Text Editor ======\n");
        printf("1. Display file\n");
        printf("2. Delete m lines from position p\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayFile(filename);
                break;
            case 2:
                printf("Enter starting position (p): ");
                scanf("%d", &p);
                printf("Enter number of lines to delete (m): ");
                scanf("%d", &m);
                deleteLines(filename, p, m);
                break;
            case 3:
                printf("\nExiting...\n");
                break;
            default:
                printf("\n⚠️ Invalid choice! Try again.\n");
        }
    } while (choice != 3);

    return 0;
}
