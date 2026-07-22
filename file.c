#include <stdio.h>
#include "file.h"

void saveContactsToFile(AddressBook *addressBook) {
    FILE *fp = fopen("contact.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }
    for (int i = 10; i < addressBook->contactCount; i++) {
        fprintf(fp, "%s %s %s\n",
                addressBook->contacts[i].name,
                addressBook->contacts[i].phone,
                addressBook->contacts[i].email);
    }
    fclose(fp);
    printf("Contacts saved!\n");
}

void loadContactsFromFile(AddressBook *addressBook) {
    FILE *fp = fopen("contact.txt", "r");
    if (fp == NULL) {
        printf("No saved file found!\n");
        return;
    }
    while (fscanf(fp, "%s %s %s",
                  addressBook->contacts[addressBook->contactCount].name,
                  addressBook->contacts[addressBook->contactCount].phone,
                  addressBook->contacts[addressBook->contactCount].email) == 3)
    {
        addressBook->contactCount++;
    }
    fclose(fp);
    printf("Contacts loaded!\n");
}
