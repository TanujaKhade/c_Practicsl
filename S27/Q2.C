#include <stdio.h>

// Function to calculate sum of even digits and product of odd digits
void processNumbers(int *arr, int n) {
    int i, num, digit, sumEven, prodOdd;

    for (i = 0; i < n; i++) {
        num = *(arr + i);   // access number using pointer
        sumEven = 0;
        prodOdd = 1;

        // extract digits
        while (num > 0) {
            digit = num % 10;
            if (digit % 2 == 0) {
                sumEven += digit;
            } else {
                prodOdd *= digit;
            }
            num /= 10;
        }

        printf("\nFor number %d:\n", *(arr + i));
        printf("Sum of even digits = %d\n", sumEven);
        printf("Product of odd digits = %d\n", prodOdd);
    }
}

int main() {
    int n, i;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    int arr[n]; // array to store numbers

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // call function
    processNumbers(arr, n);

    return 0;
}
