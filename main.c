
#include <stdio.h>

int main() {
    float capacity, waterLevel;
    float inflow, outflow;
    float percentage;

    printf("=== WATER TANK LEVEL TRACKER ===\n");

    printf("Enter tank capacity (litres): ");
    scanf("%f", &capacity);

    printf("Enter starting water level (litres): ");
    scanf("%f", &waterLevel);

    printf("Enter daily water inflow (litres): ");
    scanf("%f", &inflow);

    printf("Enter daily water usage (litres): ");
    scanf("%f", &outflow);

    waterLevel = waterLevel + inflow - outflow;

    printf("\nRemaining water: %.2f litres\n", waterLevel);

    percentage = (waterLevel / capacity) * 100;

    printf("Tank level: %.2f%%\n", percentage);

    if (waterLevel > capacity) {
        printf("WARNING: Tank overflow!\n");
    }
    else if (waterLevel < 0) {
        printf("WARNING: Water level is below zero!\n");
    }
    else if (percentage < 20) {
        printf("WARNING: Low water level!\n");
    }
    else {
        printf("Water level is normal.\n");
    }

    return 0;
}
