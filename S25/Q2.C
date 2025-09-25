#include <stdio.h>

// Macros for maximum and minimum of two numbers
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int main() {
    int x, y, z, maximum, minimum;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    // Using macro to find maximum of three
    maximum = MAX(x, MAX(y, z));

    // Using macro to find minimum of three
    minimum = MIN(x, MIN(y, z));

    printf("Maximum of three numbers = %d\n", maximum);
    printf("Minimum of three numbers = %d\n", minimum);

    return 0;
}
