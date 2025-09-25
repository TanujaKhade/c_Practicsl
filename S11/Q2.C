#include <stdio.h>

struct Fraction {
    int numerator;
    int denominator;
};

// 🔹 Function to display a fraction
void displayFraction(struct Fraction *f) {
    printf("%d/%d", f->numerator, f->denominator);
}

// 🔹 Function to compare two fractions (returns 1 if f1 > f2, -1 if f1 < f2, 0 if equal)
int compareFractions(struct Fraction *f1, struct Fraction *f2) {
    // Cross multiplication to avoid floating point
    int lhs = f1->numerator * f2->denominator;
    int rhs = f2->numerator * f1->denominator;

    if (lhs > rhs) return 1;
    else if (lhs < rhs) return -1;
    else return 0;
}

// 🔹 Function to find the largest fraction
struct Fraction* largestFraction(struct Fraction *fractions, int n) {
    struct Fraction *largest = &fractions[0];
    for (int i = 1; i < n; i++) {
        if (compareFractions(&fractions[i], largest) > 0)
            largest = &fractions[i];
    }
    return largest;
}

// 🔹 Function to find the smallest fraction
struct Fraction* smallestFraction(struct Fraction *fractions, int n) {
    struct Fraction *smallest = &fractions[0];
    for (int i = 1; i < n; i++) {
        if (compareFractions(&fractions[i], smallest) < 0)
            smallest = &fractions[i];
    }
    return smallest;
}

int main() {
    int n, choice;
    printf("Enter number of fractions: ");
    scanf("%d", &n);

    struct Fraction fractions[100];

    // 🔹 Accept fraction details
    for (int i = 0; i < n; i++) {
        printf("Enter numerator and denominator for fraction %d: ", i + 1);
        scanf("%d %d", &fractions[i].numerator, &fractions[i].denominator);

        // Prevent division by zero
        while (fractions[i].denominator == 0) {
            printf("Denominator cannot be 0. Enter again: ");
            scanf("%d", &fractions[i].denominator);
        }
    }

    // 🔹 Menu-driven operations
    do {
        printf("\n==== MENU ====\n");
        printf("1. Display largest fraction\n");
        printf("2. Display smallest fraction\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1: {
            struct Fraction *largest = largestFraction(fractions, n);
            printf("Largest fraction: ");
            displayFraction(largest);
            printf("\n");
            break;
        }
        case 2: {
            struct Fraction *smallest = smallestFraction(fractions, n);
            printf("Smallest fraction: ");
            displayFraction(smallest);
            printf("\n");
            break;
        }
        case 3:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice! Try again.\n");
        }
    } while (choice != 3);

    return 0;
}
