#include <stdio.h>
#include "contact.h"

int main(int argc, char *argv[])
{
    printf("Contacts Manager\n");

    int choice;
    Contact list[100];      // room for 100 contacts (made dynamic on Day 3)
    int count = 0;          // how many are stored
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
        while (getchar() != '\n');
        switch (choice)                  // which variable decides?
        {
                        case 1:
                addContact(&list[count], count + 1);
                count++;
                printf("Contact added. Total: %d\n", count);
                break;
                                 case 2:
                if ( count == 0 )                    // ← add these 5 lines
                {
                    printf("No contacts yet.\n");
                    break;
                }
                for (int i = 0; i < count; i++)
                {
                    printContact(&list[i]);
                    printf("\n");
                }
                break;
            case 0:                      // the Exit option
                printf("Goodbye.\n");
                return 0;
            default:
                printf("Unknown option.\n");
        }
    }
}