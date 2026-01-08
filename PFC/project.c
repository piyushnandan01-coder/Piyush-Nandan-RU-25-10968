#include <stdio.h>
#define CAR_INDEX 0
#define TRUCK_INDEX 1
#define BIKE_INDEX 2
#define BUS_INDEX 3
#define NUM_VEHICLE_TYPES 4
void displayHeader();
void displayReport(int counts[], int total);
void showMenu();
int main() {
    int vehicleCounts[NUM_VEHICLE_TYPES] = {0};
    int totalVehicles = 0;
    int choice;

    displayHeader();
    while (1) {
        showMenu();
        printf("\nEnter choice (1-4) or 0 to generate final report: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while(getchar() != '\n');
            continue;
        }
        if (choice == 0) {
            break;
        }
        if (choice >= 1 && choice <= NUM_VEHICLE_TYPES) {
            vehicleCounts[choice - 1]++;
            totalVehicles++;
            printf(">> Entry Recorded: %s\n", 
                (choice == 1) ? "Car" : (choice == 2) ? "Truck" : (choice == 3) ? "Bike" : "Bus");
        } else {
            printf("Invalid vehicle type! Please try again.\n");
        }
    }
    displayReport(vehicleCounts, totalVehicles);
    return 0;
}
void displayHeader() {
    printf("==========================================\n");
    printf("     TOLL BOOTH VEHICLE COUNT SYSTEM      \n");
    printf("==========================================\n");
}
void showMenu() {
    printf("\n[ Vehicle Entry Menu ]\n");
    printf("1. Car\n");
    printf("2. Truck\n");
    printf("3. Bike\n");
    printf("4. Bus\n");
    printf("0. Exit and Show Report\n");
}
void displayReport(int counts[], int total) {
    char *names[] = {"Cars", "Trucks", "Bikes", "Buses"};
    
    printf("\n\n==========================================");
    printf("\n          FINAL TRAFFIC REPORT           ");
    printf("\n==========================================\n");
    for (int i = 0; i < NUM_VEHICLE_TYPES; i++) {
        printf("%-10s : %d\n", names[i], counts[i]);
    }
    
    printf("------------------------------------------\n");
    printf("TOTAL VEHICLES PROCESSED: %d\n", total);
    printf("==========================================\n");
    printf("Program ended successfully.\n");
}