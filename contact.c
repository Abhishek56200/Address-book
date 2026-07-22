
#include  <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void listContacts(AddressBook *addressBook) 
{
    for(int i=0;i<addressBook->contactCount;i++)
    {
    printf("%s\t",addressBook->contacts[i].name);
    printf("%s\t",addressBook->contacts[i].phone);
    printf("%s\n",addressBook->contacts[i].email);
    }
   printf("\n---------------------------------------------\n"); 
}

void initialize(AddressBook *addressBook) {
        addressBook->contactCount = 0; 
	populateAddressBook(addressBook);
     loadContactsFromFile(addressBook);
  }

void saveAndExit(AddressBook *addressBook) {
   saveContactsToFile(addressBook); 
    printf("Contacts saved\n");

}


void createContact(AddressBook *addressBook)
{
	printf("Enter name:");
	scanf("%s", addressBook->contacts[addressBook->contactCount].name);
	 printf("Enter phone number:");
        scanf("%s", addressBook->contacts[addressBook->contactCount].phone);
        if(strlen(addressBook->contacts[addressBook->contactCount].phone)!=10)
    {
        printf("The number must be 10 digits\n");
        return ;
    }
	 printf("Enter email:");
        scanf("%s", addressBook->contacts[addressBook->contactCount].email);
     addressBook->contactCount++;
     printf("Contact added. Count = %d\n", addressBook->contactCount);
}

void searchContact(AddressBook *addressBook) 
{
    char query[50];
    printf("Enter name/phone/email to search: ");
    scanf("%s", query);

    int found = 0;

    for (int i = 0; i < addressBook->contactCount; i++) {
        if (strstr(addressBook->contacts[i].name, query) != NULL ||
            strstr(addressBook->contacts[i].phone, query) != NULL ||
            strstr(addressBook->contacts[i].email, query) != NULL) {

            printf("%s\t%s\t%s\n",
                   addressBook->contacts[i].name,
                   addressBook->contacts[i].phone,
                   addressBook->contacts[i].email);
            found = 1;
        }
    }

    if (!found) {
        printf("No contact found\n");
    }
}

void editContact(AddressBook *addressBook)
{
	int i;
    char name[50];
    printf("Enter name to edit:\n ");
    scanf("%s", name);

    for ( i = 0; i < addressBook->contactCount; i++) {
        if (strcmp(addressBook->contacts[i].name, name) == 0) {
             printf("Enter new name:\n ");
            scanf("%s", addressBook->contacts[i].name);

            printf("Enter new phone:\n ");
            scanf("%s", addressBook->contacts[i].phone);

            printf("Enter new email:\n ");
            scanf("%s", addressBook->contacts[i].email);

            printf("Contact updated successfully\n");
            return;
        }
    }



    printf("Contact not found\n");
}
   
void deleteContact(AddressBook *addressBook)
{
    char name[50];
    printf("Enter name to delete: ");
    scanf("%s", name);

    for (int i = 0; i < addressBook->contactCount; i++) {
        if (strcmp(addressBook->contacts[i].name, name) == 0) {

            for (int j = i; j < addressBook->contactCount - 1; j++) {
                addressBook->contacts[j] = addressBook->contacts[j + 1];
            }

            addressBook->contactCount--;
            printf("Contact deleted successfully\n");
            return;
        }
    }

    printf("Contact not found\n");
}
