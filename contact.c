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
    fgets(c->email_adress, sizeof(c->email_adress), stdin);
    c->email_adress[strcspn(c->email_adress, "\n")] = '\0';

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