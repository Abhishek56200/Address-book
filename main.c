#include <stdio.h>
#include "contact.h"

int main()
{
	AddressBook var;
	initialize(&var);
	int choice;
	do{
    printf("\nAddress Book Menu\n");
    printf("1.Add contact\n");
    printf("2.Search contact\n");
    printf("3.Edit contact\n");
    printf("4.Delete contact\n");
    printf("5.List contact\n");
    printf("6.Save and exit\n");
    printf("Enter your choice:");
    scanf("%d",&choice);
    switch(choice)
	 {
		 case 1:
			 printf("Add contact is selected");
			 createContact(&var);
				 break;
			  case 2:
                         printf("Search contact is selected");
			 searchContact(&var);
                                 break;
			  case 3:
                         printf("Edit contact is selected");
			 editContact(&var);
                                 break;
			  case 4:
                         printf("Delete contact is selected");
			 deleteContact(&var);
                                 break;
			  case 5:
                         printf("List  contact is selected");
			 listContacts(&var);
                                 break;
			  case 6:
                         printf("Save and exit");
                         saveAndExit(&var);
                                 break;
			  default:
                         printf("Invalid Choice");
                                 break;
	 }
}while(choice!=6);


       return 0;
}
