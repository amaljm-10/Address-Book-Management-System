#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "contact.h"

#define red    "\033[1;31m"
#define green  "\033[1;32m"
#define blue   "\033[1;34m"
#define reset  "\033[0m"


// NAME VALIDATION
int name_validation(char *name)
{
    int i = 0;

    while (name[i] != '\0')
    {
        if ((name[i] >= 'A' && name[i] <= 'Z') ||(name[i] >= 'a' && name[i] <= 'z') || name[i] == ' ')
        {
            i++;
        }
        else
        {
            printf(red "NAME SHOULD ONLY CONTAIN ALPHABETS... PLEASE TRY AGAIN!..\n" reset);
            return 1;
        }
    }
    return 0;
}

// MOBILE NUMBER VALIDATION
int mobile_validation(char *mob, AddressBook *addressbook)
{
    int len = strlen(mob);

    if (len != 10)
    {
        printf(red "MOBILE NO. SHOULD CONTAIN EXACTLY 10 DIGITS... TRY AGAIN!\n" reset);
        return 1;
    }

    if (mob[0] < '6')
    {
        printf(red "MOBILE NO. SHOULD START WITH 6–9... TRY AGAIN!\n" reset);
        return 1;
    }

    for (int i = 0; mob[i] != '\0'; i++)
    {
        if (!isdigit(mob[i]))
        {
            printf(red "MOBILE NO. SHOULD CONTAIN ONLY DIGITS... TRY AGAIN\n" reset);
            return 1;
        }
    }

    // Checking  uniqueness
    for (int i = 0; i < addressbook->contact_count; i++)
    {
        if (strcmp(mob, addressbook->contact_details[i].Mobile_number) == 0)
        {
            printf(red "MOBILE NUMBER MUST BE UNIQUE... TRY AGAIN\n" reset);
            return 1;
        }
    }

    return 0;
}

// EMAIL VALIDATION
int email_validation(char *email, AddressBook *addressbook)
{
    // Should start with alphabet only
    if (!isalpha(email[0]))
    {
        printf(red "MAIL ID SHOULD START WITH ALPHABETS ONLY... TRY AGAIN\n" reset);
        return 1;
    }

    // Count number of '@'
    int count = 0;
    for (int i = 0; email[i] != '\0'; i++)
    {
        if (email[i] == '@')
            count++;
    }

    if (count != 1)
    {
        printf(red "MAIL ID MUST CONTAIN EXACTLY ONE '@'... TRY AGAIN\n" reset);
        return 1;
    }

    // Check for .com
    if (strstr(email, ".com") == NULL)
    {
        printf(red "MAIL ID SHOULD CONTAIN '.com'... TRY AGAIN\n" reset);
        return 1;
    }

    char *atrate = strstr(email, "@");
    char *dotcom = strstr(email, ".com");

    // domain must exist between '@' and '.com'
    int diff = dotcom - atrate;
    if (diff <= 1)
    {
        printf(red "MAIL ID SHOULD CONTAIN DOMAIN NAME... TRY AGAIN\n" reset);
        return 1;
    }

    //Checking length of username
    if ((atrate - email) < 3)
    {
        printf(red "MAIL ID SHOULD CONTAIN AT LEAST 4 CHARACTERS BEFORE '@'... TRY AGAIN\n" reset);
        return 1;
    }

    // Checking for uppercase
    for (int i = 0; email[i] != '\0'; i++)
    {
        if (isupper(email[i]))
        {
            printf(red "MAIL ID SHOULD NOT CONTAIN UPPERCASE LETTERS... TRY AGAIN\n" reset);
            return 1;
        }
    }

    // Check uniqueness
    for (int i = 0; i < addressbook->contact_count; i++)
    {
        if (strcmp(email, addressbook->contact_details[i].Mail_ID) == 0)
        {
            printf(red "EMAIL ID MUST BE UNIQUE... TRY AGAIN\n" reset);
            return 1;
        }
    }

    return 0;
}
