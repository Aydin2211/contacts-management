#include <stdio.h>
#include "contact.h"

int main(int argc, char *argv[])
{
    printf("Contacts Manager\n");

    int choice;

    while (1)                          // repeat forever
    {
        printf("\n1. Add contact\n");
        printf("2. Show all contacts\n");
        printf("0. Exit\n");
        printf("Choose: ");

        if ( scanf("%d", &choice) != 1) // did it NOT read one number?
        {
            printf("Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice)                  // which variable decides?
        {
            case 1:
                printf("Add: coming soon\n");
                break;
            case 2:
                printf("Show: coming soon\n");
                break;
            case 0:                      // the Exit option
                printf("Goodbye.\n");
                return 0;
            default:
                printf("Unknown option.\n");
        }
    }
}