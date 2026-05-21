/*
Name: Amal John Mathew
Date:07/12/2025
Description: Address Book Project
*/
#include <stdio.h>
#include "contact.h"

/* Structure declaration */
#define red    "\033[1;31m"
#define green  "\033[1;32m"
#define blue   "\033[1;34m"
#define reset   "\033[0m"

int main()
{
    /* Variable and structre defintion */
    int option;
    AddressBook addressbook;
    addressbook.contact_count = 0;

     init_intitalization(&addressbook);

    while (1)
    {
        printf("┌─────────────────────────────┐\n");
printf("│ " blue "    ADDRESS BOOK MENU       " reset"| \n");
printf("├─────────────────────────────┤\n");
printf("│ 1. Add contact              │\n");
printf("│ 2. Search contact           │\n");
printf("│ 3. Edit contact             │\n");
printf("│ 4. Delete contact           │\n");
printf("│ 5. Display contact          │\n");
printf("│ 6. Save contact             │\n");
printf("│ 7. Exit                     │\n");
printf("└─────────────────────────────┘\n");

printf("Enter the option :\n ");
scanf("%d", &option);

        switch (option) /* Based on choosed option */
        {
        case 1:
        {
            create_contact(&addressbook);
            break;
        }

        case 2:
        {
            printf("Search Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4. Exit\nEnter the option : "); /* Providing menu */
            search_contacts(&addressbook);
            break;
        }
        case 3:
            //printf("Edit Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : "); /* Providing menu */

            edit_contact(&addressbook);
            break;

        case 4:
        {
            printf("Delete Contact menu : \n1.Name \n2.Mobile number\n3.Mail ID\n4.Exit\nEnter the option : "); /* Providing menu */

            delete_contact(&addressbook);
            break;
        }
        case 5:
        {
            printf(blue"\t\t\t\tCONTACT LISTS\n"reset);
            list_contacts(&addressbook);
            break;
        }

        case 6:
            printf(green"Saving contacts.....\nContacts Saved!\n"reset);
            save_contacts(&addressbook);
            break;

        case 7:
            printf("INFO : Save and Exit...\n");
            return 0;

        default:
            printf("Invalid option \n");
            break;
        }
    }
    return 0;
}
