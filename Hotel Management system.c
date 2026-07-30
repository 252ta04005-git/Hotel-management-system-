#include <stdio.h>

int main() {
    int roomNo = 0, choice;
    int totalRooms = 10, bookedRooms = 0;
    char customerName[50];
    int days;
    float roomCharge = 1000.0, totalBill;

    while (1) {
        printf("\n===== HOTEL MANAGEMENT SYSTEM =====\n");
        printf("1. Book Room\n");
        printf("2. View Booking Details\n");
        printf("3. Check Room Availability\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            if (bookedRooms < totalRooms) {
                printf("Enter Customer Name: ");
                scanf("%s", customerName);

                printf("Enter Number of Days: ");
                scanf("%d", &days);

                bookedRooms++;
                roomNo = bookedRooms;
                totalBill = days * roomCharge;

                printf("\nRoom Booked Successfully!\n");
                printf("Room Number   : %d\n", roomNo);
                printf("Customer Name : %s\n", customerName);
                printf("Days          : %d\n", days);
                printf("Total Bill    : ₹%.2f\n", totalBill);
            } else {
                printf("Sorry! No Rooms Available.\n");
            }
            break;

        case 2:
            if (bookedRooms > 0) {
                printf("\n===== BOOKING DETAILS =====\n");
                printf("Last Room Number : %d\n", roomNo);
                printf("Customer Name    : %s\n", customerName);
                printf("Booked Rooms     : %d\n", bookedRooms);
            } else {
                printf("No Booking Records Found.\n");
            }
            break;

        case 3:
            printf("\nTotal Rooms     : %d\n", totalRooms);
            printf("Booked Rooms    : %d\n", bookedRooms);
            printf("Available Rooms : %d\n", totalRooms - bookedRooms);
            break;

        case 4:
            printf("Thank You for Using Hotel Management System!\n");
            return 0;

        default:
            printf("Invalid Choice! Please Try Again.\n");
        }
    }

    return 0;
}
