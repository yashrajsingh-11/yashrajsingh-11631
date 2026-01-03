#include <stdio.h>

// Function to display vehicle count report
void displayReport(int vehicles[], int size) {
    printf("\n--- Toll Booth Vehicle Report ---\n");
    printf("Cars   : %d\n", vehicles[0]);
    printf("Buses  : %d\n", vehicles[1]);
    printf("Trucks : %d\n", vehicles[2]);
    printf("Bikes  : %d\n", vehicles[3]);
}

int main() {
    int vehicles[4] = {0, 0, 0, 0}; // 1D array for vehicle count
    int n, type;

    printf("Enter number of vehicles passing: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nEnter vehicle type (0-Car, 1-Bus, 2-Truck, 3-Bike): ");
        scanf("%d", &type);

        if (type >= 0 && type <= 3) {
            vehicles[type]++; // Increment respective counter
        } else {
            printf("Invalid vehicle type!");
        }
    }

    displayReport(vehicles, 4); // Function call

    return 0;
}