
#include <stdio.h>
#include <string.h>

struct Passenger {
    int ticketNo;
    char name[50];
    int age;
    char destination[50];
    int booked;
};

struct Passenger p[50];
int count = 0;
int ticket = 1001;

void bookTicket() {
    if (count >= 50) {
        printf("\nBooking limit reached!\n");
        return;
    }

    p[count].ticketNo = ticket++;

    printf("\nEnter Passenger Name: ");
    scanf(" %49[^\n]", p[count].name);

    printf("Enter Age: ");
    scanf("%d", &p[count].age);

    printf("Enter Destination: ");
    scanf(" %49[^\n]", p[count].destination);

    p[count].booked = 1;

    printf("\nTicket Booked Successfully!\n");
    printf("Ticket Number: %d\n", p[count].ticketNo);

    count++;
}

void viewTickets() {
    int i, found = 0;

    printf("\n--- BOOKING DETAILS ---\n");

    for (i = 0; i < count; i++) {
        if (p[i].booked == 1) {
            printf("\nTicket No: %d\n", p[i].ticketNo);
            printf("Name: %s\n", p[i].name);
            printf("Age: %d\n", p[i].age);
            printf("Destination: %s\n", p[i].destination);
            found = 1;
        }
    }

    if (!found)
        printf("No bookings available.\n");
}

void cancelTicket() {
    int number, i;

    printf("\nEnter Ticket Number: ");
    scanf("%d", &number);

    for (i = 0; i < count; i++) {
        if (p[i].ticketNo == number && p[i].booked == 1) {
            p[i].booked = 0;
            printf("\nTicket Cancelled Successfully!\n");
            return;
        }
    }

    printf("\nTicket Not Found!\n");
}

void searchPassenger() {
    int number, i;

    printf("\nEnter Ticket Number: ");
    scanf("%d", &number);

    for (i = 0; i < count; i++) {
        if (p[i].ticketNo == number && p[i].booked == 1) {
            printf("\nPassenger Found!\n");
            printf("Name: %s\n", p[i].name);
            printf("Age: %d\n", p[i].age);
            printf("Destination: %s\n", p[i].destination);
            return;
        }
    }

    printf("\nPassenger Not Found!\n");
}

int main() {
    int choice;

    do {
        printf("\n===== AIRLINES RESERVATION SYSTEM =====\n");
        printf("1. Book Ticket\n");
        printf("2. View Booking Details\n");
        printf("3. Cancel Ticket\n");
        printf("4. Search Passenger\n");
        printf("5. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                bookTicket();
                break;

            case 2:
                viewTickets();
                break;

            case 3:
                cancelTicket();
                break;

            case 4:
                searchPassenger();
                break;

            case 5:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 5);

    return 0;
}
