#include <stdio.h>
#include "contact.h"
#include <stdlib.h>

int main(int argc, char *argv[])
{
    printf("Contacts Manager\n");

    int choice;
        int capacity = 2;                                   // start small
    Contact *list = malloc(capacity * sizeof(Contact)); // room for 2 contacts
    if (list == NULL)
    {
        printf("Out of memory!\n");
        return 1;
    }      
    int count = 0;          // how many are stored
    while (1)                          // repeat forever
    {
        printf("\n1. Add contact\n");
        printf("2. Show all contacts\n");
        printf("3. Show number of contacts\n");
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
                if ( count == capacity )                     // full?
                {
                    int newCapacity = capacity * 2;          // double it
                    Contact *bigger = realloc(list, newCapacity * sizeof(Contact));
                    if ( bigger == NULL )                    // failed?
                    {
                        printf("Out of memory, cannot add more contacts.\n");
                        break;
                    }
                    list = bigger;                           // use the bigger block
                    capacity = newCapacity;                  // remember its size
                }
                addContact(&list[count], count + 1);
                count++;
                printf("Contact added. Total: %d\n", count);
                break;
                                 case 2:
                if ( count == 0 )                    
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
              
            case 3:                                  
                printf("Total contacts: %d\n", count);
                break;

            case 0:                      // the Exit option
                printf("Goodbye.\n");
                  free(list);
                return 0;
            default:
                printf("Unknown option.\n");
        }
    }
}