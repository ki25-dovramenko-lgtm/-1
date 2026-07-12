/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include "tutors.h"
#include "booking.h"

void menu()
{
    printf("\n=========================================\n");
    printf("        TUTOR SEARCH SERVICE\n");
    printf("=========================================\n");
    printf("1. Show all tutors\n");
    printf("2. Find tutor by subject\n");
    printf("3. Add new tutor\n");
    printf("4. Book a lesson\n");
    printf("5. Show all bookings\n");
    printf("6. Delete booking\n");
    printf("0. Exit\n");
    printf("=========================================\n");
    printf("Choose: ");
}

int main()
{
    int choice;

    loadTutors();
    loadBookings();

    do
    {
        menu();
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                showTutors();
                break;

            case 2:
                findTutor();
                break;

            case 3:
                addTutor();
                saveTutors();
                break;

            case 4:
                bookLesson();
                saveBookings();
                break;

            case 5:
                showBookings();
                break;

            case 6:
                deleteBooking();
                saveBookings();
                break;

            case 0:
                saveTutors();
                saveBookings();
                printf("\nProgram closed successfully.\n");
                break;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(choice != 0);

    return 0;
}