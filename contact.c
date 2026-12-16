#include <stdio.h>
#include <string.h>
#include "contact.h"

// Asks the user for each field and fills in the contact c points to 
void addContact(Contact *c, int id)
{
    c->unique_id = id;                           // the ID comes from main

    printf("First name: ");
    fgets(c->name.name, sizeof(c->name.name), stdin);
    c->name.name[strcspn(c->name.name, "\n")] = '\0';

    printf("Surname: ");
    fgets(c->name.surname, sizeof(c->name.surname), stdin);
    c->name.surname[strcspn(c->name.surname, "\n")] = '\0';

        printf("Phone: ");
    fgets(c->phone_number, sizeof(c->phone_number), stdin);
    c->phone_number[strcspn(c->phone_number, "\n")] = '\0';

        printf("Email: ");
    fgets(c->email_address, sizeof(c->email_address), stdin);
    c->email_address[strcspn(c->email_address, "\n")] = '\0';

        printf("Address: ");
    fgets(c->Address, sizeof(c->Address), stdin);
    c->Address[strcspn(c->Address, "\n")] = '\0';

        printf("Birthday day (1-31): ");
    scanf("%d", &c->date.day);
    while (getchar() != '\n');                   // clear the leftover Enter

    printf("Birthday month (1-12): ");
    scanf("%d", &c->date.month);
    while (getchar() != '\n');

    printf("Birthday year: ");
    scanf("%d", &c->date.year);
    while (getchar() != '\n');

    int r;
    printf("Relation (0 = Family, 1 = Coworker, 2 = Classmate, 3 = Friend): ");
    scanf("%d", &r);
    while (getchar() != '\n');
    c->relation = r;                               // which field holds the relation?
}
// Prints one contact's details
void printContact(const Contact *c)
{
    printf("ID: %d\n", c->unique_id);
    printf("Name: %s %s\n", c->name.name, c->name.surname);
    printf("Phone: %s\n", c->phone_number);
    printf("Email: %s\n", c->email_address);
    printf("Address: %s\n", c->Address);
    printf("Birthday: %d/%d/%d\n", c->date.day, c->date.month, c->date.year);

    printf("Relation: ");
    switch (c->relation)
    {
        case FAMILY:    printf("Family\n");    break;
        case COWORKER:  printf("Coworker\n");    break;
        case CLASSMATE: printf("Classmate\n");    break;
        case FRIEND:    printf("Friend\n");    break;
    }
}