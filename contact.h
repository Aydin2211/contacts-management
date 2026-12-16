#ifndef CONTACT_H
#define CONTACT_H

//first name and surname
typedef struct {
    char name[15];
    char surname[20];   
} Name;

// Date for birthday

typedef struct {
   int day;
   int month;
   int year; 
} Date;

//Relation
typedef enum {
   FAMILY,
   COWORKER,
   CLASSMATE,
   FRIEND,

} Relation;

// Contact(one person)

typedef struct {
int unique_id;
Name name;
char phone_number[20];
char email_address[50];
char Address[100];
Date date;
Relation relation;
} Contact ;
void addContact(Contact *c, int id);
void printContact(const Contact *c);
#endif