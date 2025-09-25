#include <stdio.h>

// Function to copy one string to another
void copyString(char source[], char destination[]) {
    int i = 0;
    while (source[i] != '\0') {   // Copy each character until null terminator
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0';        // Add null terminator to the end
}

// Function to compare two strings
int compareString(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return str1[i] - str2[i]; // Return ASCII difference if mismatch
        }
        i++;
    }
    return str1[i] - str2[i]; // Handles case when one string ends first
}

int main() {
    char str1[100], str2[100], result[100];
    int choice;

    printf("Enter first string: ");
    scanf("%[^\n]%*c", str1); // Read full string including spaces
    printf("Enter second string: ");
    scanf("%[^\n]%*c", str2);

    do {
        printf("\n--- MENU ---\n");
        printf("1. Copy First String to Result\n");
        printf("2. Compare Two Strings\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear buffer

        switch (choice) {
        case 1:
            copyString(str1, result);
            printf("Copied string: %s\n", result);
            break;

        case 2:
            {
                int cmp = compareString(str1, str2);
                if (cmp == 0)
                    printf("Strings are EQUAL.\n");
                else if (cmp > 0)
                    printf("First string is GREATER than second.\n");
                else
                    printf("First string is SMALLER than second.\n");
            }
            break;

        case 3:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid choice! Try again.\n");
        }

    } while (choice != 3);

    return 0;
}
