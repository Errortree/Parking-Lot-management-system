#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 10

typedef struct
{
    int slot_no;
    char vehicle_no[20];
    int is_occupied;
} ParkingSlot;

ParkingSlot parking[MAX];

void initializeParking()
{
    for (int i = 0; i < MAX; i++)
    {
        parking[i].slot_no = i + 1;
        parking[i].is_occupied = 0;
        strcpy(parking[i].vehicle_no, "EMPTY");
    }
}

void parkVehicle()
{
    int found = 0;
    char vehicle_no[20];

    printf("\nEnter vehicle number: ");
    scanf("%s", vehicle_no);

    for (int i = 0; i < MAX; i++)
    {
        if (!parking[i].is_occupied)
        {
            parking[i].is_occupied = 1;
            strcpy(parking[i].vehicle_no, vehicle_no);

            printf("Vehicle %s parked at slot %d\n", vehicle_no, parking[i].slot_no);

            found = 1;
            break;
        }
    }

    if (!found)
        printf("Parking Full! No available slots.\n");
}

void removeVehicle()
{
    char vehicle_no[20];

    printf("\nEnter vehicle number to remove: ");
    scanf("%s", vehicle_no);

    for (int i = 0; i < MAX; i++)
    {
        if (parking[i].is_occupied &&
            strcmp(parking[i].vehicle_no, vehicle_no) == 0)
        {
            parking[i].is_occupied = 0;
            strcpy(parking[i].vehicle_no, "EMPTY");

            printf("Vehicle %s removed from slot %d\n",
                   vehicle_no, parking[i].slot_no);
            return;
        }
    }

    printf("Vehicle not found in parking lot.\n");
}

void displayStatus()
{
    printf("\n--- Parking Status ---\n");

    for (int i = 0; i < MAX; i++)
    {
        printf("Slot %2d : %s\n",
               parking[i].slot_no,
               parking[i].vehicle_no);
    }
}

int main()
{
    int choice;

    initializeParking();

    while (1)
    {
        printf("\n--- Parking Lot Management System ---\n");
        printf("1. Park Vehicle\n");
        printf("2. Remove Vehicle\n");
        printf("3. Display Parking Status\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                parkVehicle();
                break;

            case 2:
                removeVehicle();
                break;

            case 3:
                displayStatus();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}