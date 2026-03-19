#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// contact structure (linked list node)
struct contact {
    char name[50];
    char phone[15];
    struct contact* next;
};

// function to add a new contact
void addcontact(struct contact**head) {
    struct contact* newcontact = (struct contact*)malloc(sizeof(struct contact));
    printf("\n  add new contact  \n");
    printf("enter name:");
    scanf("%s", newcontact->phone);

    newcontact->next = *head;
    *head = newcontact;
    printf("\n[sucess] contact saved!\n");

// linking the new contact to the head of the list
    newcontact->next = *head;
    *head = newcontact;

    printf("\n[sucess] contact saved successfully!\n");
}

// function to display all contacts
void displaycontacts(struct contact*head){
    if (head == NULL){
        printf("\n[info] phonebook is empty.\n");
    }
    printf("\n  All contacts  \n");
    while (head != NULL){
        printf("name: %s | phone: %s\n", head->name, head->phone);
        head = head->next;
    }
}

//function to search for a contact (DSA linear search)
void searchcontact(struct contact*head){
    char searchname[50];
    int found = 0;

    printf("\nEnter name to search:");
    scanf("%s", searchname);

    while (head != NULL){
        if (strcmp(head->name,searchname) == 0){
            printf("\n[found] name: %s | phone: %s\n", head->name,head->phone);
            found = 1;
            break;
        }
        head = head->next;
    }
    if (!found) {
        printf("\n[error] contact not found.\n");
    }
}
int main() {
    struct contact* head = NULL;
    int choice;

    while (1) {
        printf("\n   SMART PHONEBOOK (DSA)  ");
        printf("\n1. Add contact");
        printf("\n2. Display All contacts");
        printf("\n3. search contact");
        printf("\n4. Exit");
        printf("\nenter your choice:");
        scanf("%d", &choice);
        switch (choice) {
            case 1: addcontact(&head);
            break;
            case 2: displaycontacts(head);
            break;
            case 3: searchcontact(head);
            break;
            case 4: exit(0);
            default:
            printf("\nINvalid choice, please try again!\n");
        }
    }
}