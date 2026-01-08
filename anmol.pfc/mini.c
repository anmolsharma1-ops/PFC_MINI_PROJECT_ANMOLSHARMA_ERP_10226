#include <stdio.h>

#define VEHICLE_TYPES 4

void displayReport(int vehicles[]) {
    int total = 0;

    printf("\n--- Toll Booth Vehicle Report ---\n");
    printf("Cars   : %d\n", vehicles[0]);
    printf("Buses  : %d\n", vehicles[1]);
    printf("Trucks : %d\n", vehicles[2]);
    printf("Bikes  : %d\n", vehicles[3]);

    for (int i = 0; i < VEHICLE_TYPES; i++) {
        total += vehicles[i];
    }

    printf("Total Vehicles: %d\n", total);
}

int main() {
    int vehicles[VEHICLE_TYPES] = {0};
    int choice;

    do {
        printf("\n1. Car\n2. Bus\n3. Truck\n4. Bike\n5. Exit\n");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            vehicles[choice - 1]++;
        }
        else if (choice == 5) {
            displayReport(vehicles);
        }
    } while (choice != 5);

    return 0;
}

// mark down1. 
//1 .Car
//2. Bus
//3. Truck
//4. Bike
//5. Exit

//1
//1
//2
//4
//3
//5

//1. Car
//2. Bus
//3. Truck
//4. Bike
//5. Exit

//1. Car
//2. Bus
//3. Truck
//4. Bike
//5. Exit

//1. Car
//2. Bus
//3. Truck
//4. Bike
//5. Exit

//1. Car
//2. Bus
//3. Truck
//4. Bike
//5. Exit
//--- Toll Booth Vehicle Report ---//
//Cars   : 2
//Buses  : 1
//Trucks : 1
//Bikes  : 1
//Total Vehicles: 5

 

