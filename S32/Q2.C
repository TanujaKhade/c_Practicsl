#include <stdio.h>

// Function to increment distance
void incrementDistance(int *km, int *cm, int *mm, int d) {
    // Convert everything to millimeters
    long total_mm = (long)(*km) * 1000000 + (long)(*cm) * 10000 + *mm + d;

    // Convert back to km, cm, mm
    *km = total_mm / 1000000;
    total_mm %= 1000000;
    *cm = total_mm / 10000;
    *mm = total_mm % 10000;
}

int main() {
    int km, cm, mm, d;

    printf("Enter distance:\n");
    printf("Kilometers: ");
    scanf("%d", &km);
    printf("Centimeters: ");
    scanf("%d", &cm);
    printf("Millimeters: ");
    scanf("%d", &mm);

    printf("Enter distance to increment in millimeters: ");
    scanf("%d", &d);

    incrementDistance(&km, &cm, &mm, d);

    printf("\nNew Distance:\n");
    printf("Kilometers: %d\n", km);
    printf("Centimeters: %d\n", cm);
    printf("Millimeters: %d\n", mm);

    return 0;
}
