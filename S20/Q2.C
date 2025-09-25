#include <stdio.h>

// Function to check number properties
void checkNumber(int num, int *evenFlag, int *primeFlag, int *divFlag) {
    int i, isPrime = 1;

    // Check even
    if (num % 2 == 0)
        *evenFlag = 1;
    else
        *evenFlag = 0;

    // Check prime
    if (num <= 1)
        isPrime = 0; // 0 and 1 are not prime
    else {
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }
    *primeFlag = isPrime;

    // Check divisible by 3 or 7
    if (num % 3 == 0 || num % 7 == 0)
        *divFlag = 1;
    else
        *divFlag = 0;
}

int main() {
    int num;
    int even = 0, prime = 0, div3or7 = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Call function and pass addresses of flags
    checkNumber(num, &even, &prime, &div3or7);

    // Display results
    printf("\nResults for %d:\n", num);
    printf("Even: %s\n", even ? "Yes" : "No");
    printf("Prime: %s\n", prime ? "Yes" : "No");
    printf("Divisible by 3 or 7: %s\n", div3or7 ? "Yes" : "No");

    return 0;
}
