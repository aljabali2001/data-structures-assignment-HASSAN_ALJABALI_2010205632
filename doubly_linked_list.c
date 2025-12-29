#include <stdio.h>
#include <stdlib.h>


struct node {
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;


void insert() {
    int value;
    printf("Enter value to insert: ");
    scanf("%d", &value);

    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    if(head == NULL) {
        head = newNode;
        return;
    }

    struct node *temp = head;
    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}


void deleteValue() {
    int value;
    printf("Enter value to delete: ");
    scanf("%d", &value);

    struct node *temp = head;

    while(temp != NULL && temp->data != value)
        temp = temp->next;

    if(temp == NULL) {
        printf("Value not found!\n");
        return;
    }

    if(temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;  

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
    printf("Value deleted successfully.\n");
}


void traverse() {
    if(head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct node *temp = head;
    printf("Doubly Linked List: ");
    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}


int main() {
    int choice;

    while(1) {
        printf("\n--- Doubly Linked List Menu ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Traverse\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                insert();
                break;
            case 2:
                deleteValue();
                break;
            case 3:
                traverse();
                break;
            case 0:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}