
#include <stdio.h>

int main() {
    float capacity, waterLevel;
    float inflow, outflow, percentage;
    int days;

    printf("====================================\n");
    printf("       WATER TANK LEVEL TRACKER\n");
    printf("====================================\n");

    printf("Enter tank capacity (litres): ");
    scanf("%f", &capacity);

    if (capacity <= 0) {
        printf("Error: Invalid tank capacity!\n");
        return 1;
    }

    printf("Enter starting water level (litres): ");
    scanf("%f", &waterLevel);

    if (waterLevel < 0 || waterLevel > capacity) {
        printf("Error: Invalid starting water level!\n");
        return 1;
    }

    printf("Enter number of days to track: ");
    scanf("%d", &days);

    if (days <= 0) {
        printf("Error: Invalid number of days!\n");
        return 1;
    }

    for (int i = 1; i <= days; i++) {

        printf("\n--- DAY %d ---\n", i);

        printf("Enter water inflow (litres): ");
        scanf("%f", &inflow);

        printf("Enter water usage (litres): ");
        scanf("%f", &outflow);

        if (inflow < 0 || outflow < 0) {
            printf("Error: Water values cannot be negative!\n");
            return 1;
        }

        waterLevel = waterLevel + inflow - outflow;

        printf("\nRemaining water: %.2f litres\n", waterLevel);

        if (waterLevel > capacity) {
            printf("WARNING: Tank overflow detected!\n");
            waterLevel = capacity;
        }

        if (waterLevel < 0) {
            printf("WARNING: Insufficient water!\n");
            waterLevel = 0;
        }

        percentage = (waterLevel / capacity) * 100;

        printf("Tank level: %.2f%%\n", percentage);

        if (percentage < 20) {
            printf("WARNING: Low water level!\n");
        } else {
            printf("Water level is normal.\n");
        }
    }

    printf("\n====================================\n");
    printf("          FINAL TANK REPORT\n");
    printf("====================================\n");

    printf("Final water level: %.2f litres\n", waterLevel);
    printf("Final tank percentage: %.2f%%\n",
           (waterLevel / capacity) * 100);

    return 0;
}
