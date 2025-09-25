#include <stdio.h>
#include <stdlib.h>   // for atoi()

int main(int argc, char *argv[]) {
    // argc = argument count, argv = argument vector (array of strings)

    if (argc != 4) { // 1 for program name + 3 numbers
        printf("Error: Please enter exactly three integers as command line arguments.\n");
        printf("Usage: %s num1 num2 num3\n", argv[0]);
        return 1; // exit with error
    }

    // Convert arguments from string to integer
    int a = atoi(argv[1]);
    int b = atoi(argv[2]);
    int c = atoi(argv[3]);

    // Find minimum
    int min = a;
    if (b < min) min = b;
    if (c < min) min = c;

    // Find maximum
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;

    // Calculate average
    float avg = (a + b + c) / 3.0;

    // Display results
    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
    printf("Average = %.2f\n", avg);

    return 0;
}
