 #include<stdio.h>
 #include "contact.h"

 //Function to save contacts to a file
 void save_contacts_file(AddressBook *addressbook)
{
   FILE*fptr=fopen("data.txt","w");
   if(fptr==NULL)
   {
     printf("File not found!\n");
   }
   fprintf(fptr,"#%d\n",addressbook->contact_count);
   for(int i=0;i<addressbook->contact_count;i++)
   {
     fprintf(fptr,"%s,%s,%s\n",addressbook->contact_details[i].Name,addressbook->contact_details[i].Mobile_number,addressbook->contact_details[i].Mail_ID);
   }
   fclose(fptr);
}

//Function to load the contacts from the file to the terminal
void load_contacts_file(AddressBook *addressbook)
{
    FILE*fptr=fopen("data.txt","r");
    fscanf(fptr,"#%d\n",&addressbook->contact_count);
    printf("%d\n",addressbook->contact_count);
    for(int i=0;i<addressbook->contact_count;i++)
    {
        fscanf(fptr,"%[^,],%[^,],%[^\n]\n",addressbook->contact_details[i].Name,addressbook->contact_details[i].Mobile_number,addressbook->contact_details[i].Mail_ID);
    }
    fclose(fptr);
}
