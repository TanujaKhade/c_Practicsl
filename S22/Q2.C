#include <stdio.h>

// Function to copy one string to another
void stringCopy(char src[], char dest[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0'; // null terminate destination string
}

// Function to calculate string length
int stringLength(char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int main() {
    char str1[100], str2[100];
    int len;

    printf("Enter a string: ");
    gets(str1);   // ⚠️ unsafe, but simple for demonstration (use fgets in practice)

    // Copy string
    stringCopy(str1, str2);
    printf("\nCopied string: %s", str2);

    // Find length
    len = stringLength(str1);
    printf("\nLength of string: %d\n", len);

    return 0;
}
