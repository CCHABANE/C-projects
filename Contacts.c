#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct Contact{
    char fullName[10];
    char phoneNumber[10];
    struct Contact * next;
}Contact;

void addContact(char name[10],char number[10],Contact **head){    
Contact * curr = *head;    
if(! curr ){    
Contact *c1 = malloc(sizeof(Contact));    
strcpy(c1 -> fullName,name);    
strcpy(c1 -> phoneNumber,number);    
*head = c1;    
c1 -> next = NULL;    
}    
    
while(curr){    
if(!curr -> next){    
Contact *c1 = malloc(sizeof(Contact));    
strcpy(c1 -> fullName,name);    
strcpy(c1 -> phoneNumber,number);    
curr -> next = c1;    
c1 -> next = NULL;    
return;    
}    
curr = curr -> next;    
}
}

void deleteORsearchContact(char name[10],Contact **head,int choice){
    if (choice == 1){
    Contact *curr = *head, *prv = NULL;
    while(curr){
        if(prv)
        if(!strcmp(name,curr -> fullName)){
    prv -> next = curr -> next;
    free(curr);
    printf("Done");
    return;
        }
        if(!prv){
           if(!strcmp(name,curr -> fullName)){
    *head = curr -> next;
    free(curr);
    printf("Done");
    return;
        }
        }
    prv = curr;
    curr = curr -> next;
    }
    printf("User not found!");
    return;
    }
    if(choice == 0){
    Contact *curr = *head;
    while(curr){
    if(!strcmp(curr -> fullName,name)){
    printf("User is found");
    return;}
    curr = curr -> next;
    }
    printf("User not found");
    }
}

int main() {
    // Write C code here
    int choice;
    char Number[10], name[10];
    printf("1 : Add contact.\n2 : Delete contact.\n3 : Search contact");
    printf("\nEnter change you want : ");
    scanf("%d", &choice);

    printf("Enter name Phone number : ");
    scanf("%s %s",name,Number);
    Contact * head = NULL;
    switch(choice){

        case 1:
        addContact(name,Number,&head);
        break;

        case 2:
        deleteORsearchContact(name,&head,1);
        break;

        case 3:
        deleteORsearchContact(name,&head,0);
        break;
    }


    return 0;
}