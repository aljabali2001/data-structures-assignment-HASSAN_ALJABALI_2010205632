#include <stdio.h>
#include <stdlib.h>


struct node {
    int data;
    struct node *next;
};

struct node *last = NULL;


void insert() {
    int value;
    printf("Enter value to insert: ");
    scanf("%d", &value);

    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;

    if(last == NULL) {
        newNode->next = newNode;
        last = newNode;
        return;
    }

    newNode->next = last->next;
    last->next = newNode;
    last = newNode;
}


void deleteValue() {
    int value;
    printf("Enter value to delete: ");
    scanf("%d", &value);

    if(last == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct node *curr = last->next;
    struct node *prev = last;

    do {
        if(curr->data == value) {

            if(curr == last && curr->next == last) {
                last = NULL;
            }
            else {
                prev->next = curr->next;
                if(curr == last)
                    last = prev;
            }

            free(curr);
            printf("Value deleted successfully.\n");
            return;
        }
        prev = curr;
        curr = curr->next;
    } while(curr != last->next);

    printf("Value not found.\n");
}


void traverse() {
    if(last == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct node *temp = last->next;
    printf("Circular Linked List: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while(temp != last->next);

    printf("\n");
}


int main() {
    int choice;

    while(1) {
        printf("\n--- Circular Linked List Menu ---\n");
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