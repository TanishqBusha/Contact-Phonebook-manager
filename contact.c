#include <stdio.h>
#include <string.h>

struct contact
{
char name[50];
char phone[16];
};

struct contact c[100];

int count = 0;

// Function declarations
void load_contacts();
void save_contacts();
void add_contact();
void view_contacts();
void search_contact();
void sort_contacts();
void delete_contact();

int main()
{
int choice;

load_contacts();

do
{
    printf("\n\n================================");
    printf("\n       PHONEBOOK MANAGER");
    printf("\n================================");

    printf("\n1. Add Contact");
    printf("\n2. View Contacts");
    printf("\n3. Search Contact");
    printf("\n4. Sort Contacts");
    printf("\n5. Delete Contact");
    printf("\n6. Exit");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            add_contact();
            break;

        case 2:
            view_contacts();
            break;

        case 3:
            search_contact();
            break;

        case 4:
            sort_contacts();
            break;

        case 5:
            delete_contact();
            break;

        case 6:
            printf("\nThank you for using Phonebook!");
            break;

        default:
            printf("\nInvalid choice!");
    }

} while(choice != 6);

return 0;

}

// Load contacts from file
void load_contacts()
{
FILE *fp;
char line[100];
char *separator;

fp = fopen("contacts.txt", "r");

if(fp == NULL)
    return;

while(count < 100 && fgets(line, sizeof(line), fp) != NULL)
{
    separator = strchr(line, '|');

    if(separator != NULL)
    {
        *separator = '\0';

        strcpy(c[count].name, line);
        strcpy(c[count].phone, separator + 1);

        c[count].phone[strcspn(c[count].phone, "\n")] = '\0';

        count++;
    }
}

fclose(fp);

}

// Save contacts into file
void save_contacts()
{
FILE *fp;
int i;

fp = fopen("contacts.txt", "w");

if(fp == NULL)
{
    printf("\nUnable to save contacts!");
    return;
}

for(i = 0; i < count; i++)
{
    fprintf(fp, "%s|%s\n", c[i].name, c[i].phone);
}

fclose(fp);

}

// Add new contact
void add_contact()
{
if(count >= 100)
{
printf("\nPhonebook is full!");
return;
}

printf("\nEnter name: ");
scanf(" %49[^\n]", c[count].name);

printf("Enter phone number: ");
scanf("%15s", c[count].phone);

count++;

save_contacts();

printf("\nContact added successfully!");

}

// View all contacts
void view_contacts()
{
int i;

if(count == 0)
{
    printf("\nNo contacts available!");
    return;
}

printf("\n========== CONTACT LIST ==========");

for(i = 0; i < count; i++)
{
    printf("\n\nContact %d", i + 1);
    printf("\nName: %s", c[i].name);
    printf("\nPhone: %s", c[i].phone);
}

}

// Search contact
void search_contact()
{
char search[50];
int i, found = 0;

printf("\nEnter name to search: ");
scanf(" %49[^\n]", search);

for(i = 0; i < count; i++)
{
    if(strcmp(search, c[i].name) == 0)
    {
        printf("\nContact found!");
        printf("\nName: %s", c[i].name);
        printf("\nPhone: %s", c[i].phone);

        found = 1;
        break;
    }
}

if(found == 0)
{
    printf("\nContact not found!");
}

}

// Sort contacts alphabetically
void sort_contacts()
{
int i, j;
struct contact temp;

for(i = 0; i < count - 1; i++)
{
    for(j = 0; j < count - i - 1; j++)
    {
        if(strcmp(c[j].name, c[j + 1].name) > 0)
        {
            temp = c[j];
            c[j] = c[j + 1];
            c[j + 1] = temp;
        }
    }
}

save_contacts();

printf("\nContacts sorted alphabetically!");

}

// Delete contact
void delete_contact()
{
char search[50];
int i, j, found = 0;

printf("\nEnter name to delete: ");
scanf(" %49[^\n]", search);

for(i = 0; i < count; i++)
{
    if(strcmp(search, c[i].name) == 0)
    {
        for(j = i; j < count - 1; j++)
        {
            c[j] = c[j + 1];
        }

        count--;
        found = 1;

        save_contacts();

        printf("\nContact deleted successfully!");
        break;
    }
}

if(found == 0)
{
    printf("\nContact not found!");
}

}