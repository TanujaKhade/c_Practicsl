#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(int argc, char *argv[])
{
    if (argc != 3)  // Check if exactly 2 arguments are passed
    {
        printf("Usage: %s <base> <exponent>\n", argv[0]);
        return 1;  // Exit if invalid arguments
    }

    double base = atof(argv[1]);      // Convert first argument to double
    double exponent = atof(argv[2]);  // Convert second argument to double

    double result = pow(base, exponent);  // Calculate base^exponent

    printf("%.2f raised to the power %.2f = %.2f\n", base, exponent, result);

    return 0;
}

