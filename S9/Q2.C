#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Mobile {
    int MobNo;
    char MobName[50];
    float MobCost;
    char MobColor[20];
};

void displayAll(struct Mobile m[], int n) {
    printf("\n%-10s %-20s %-10s %-15s\n", "MobNo", "MobName", "MobCost", "MobColor");
    printf("---------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-20s %-10.2f %-15s\n", m[i].MobNo, m[i].MobName, m[i].MobCost, m[i].MobColor);
    }
}

void sortByCost(struct Mobile m[], int n) {
    struct Mobile temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (m[i].MobCost > m[j].MobCost) {
                temp = m[i];
                m[i] = m[j];
                m[j] = temp;
            }
        }
    }
    printf("\n✅ Mobiles sorted by cost (ascending).\n");
}

int main() {
    struct Mobile mobiles[100];
    int n, choice;

    printf("Enter number of mobiles: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Mobile %d:\n", i + 1);
        printf("Mobile Number: ");
        scanf("%d", &mobiles[i].MobNo);
        printf("Mobile Name: ");
        scanf("%s", mobiles[i].MobName);
        printf("Mobile Cost: ");
        scanf("%f", &mobiles[i].MobCost);
        printf("Mobile Color: ");
        scanf("%s", mobiles[i].MobColor);
    }

    do {
        printf("\n==== MENU ====\n");
        printf("1. Display all mobiles\n");
        printf("2. Sort mobiles by cost\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            displayAll(mobiles, n);
            break;
        case 2:
            sortByCost(mobiles, n);
            displayAll(mobiles, n);
            break;
        case 3:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 3);

    return 0;
}
