#include <stdio.h>

int main() {
    int n, i, sum = 0;
    int arr[100];        // Array to hold numbers
    int *ptr;            // Pointer to access array elements

    // Accept size of array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Accept array elements
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display array elements using pointer
    printf("\nArray elements are: ");
    ptr = arr; // Pointer points to the first element
    for (i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));  // Access using pointer
    }

    // Calculate sum using pointer
    ptr = arr; // Reset pointer to start of array
    for (i = 0; i < n; i++) {
        sum += *(ptr + i);
    }

    printf("\nSum of array elements = %d\n", sum);

    return 0;
}
