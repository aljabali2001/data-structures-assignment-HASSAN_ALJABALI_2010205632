#include <stdio.h>

#define MAX 100

int arr[MAX];
int size = 0;


void insert() {
    int value, pos;

    if(size == MAX) {
        printf("Array is full!\n");
        return;
    }

    printf("Enter value to insert: ");
    scanf("%d", &value);

    printf("Enter position (0 to %d): ", size);
    scanf("%d", &pos);

    if(pos < 0 || pos > size) {
        printf("Invalid position!\n");
        return;
    }

    for(int i = size; i > pos; i--)
        arr[i] = arr[i - 1];

    arr[pos] = value;
    size++;

    printf("Value inserted successfully.\n");
}


void delete() {
    int pos;

    if(size == 0) {
        printf("Array is empty!\n");
        return;
    }

    printf("Enter position to delete (0 to %d): ", size - 1);
    scanf("%d", &pos);

    if(pos < 0 || pos >= size) {
        printf("Invalid position!\n");
        return;
    }

    for(int i = pos; i < size - 1; i++)
        arr[i] = arr[i + 1];

    size--;
    printf("Value deleted successfully.\n");
}


void traverse() {
    if(size == 0) {
        printf("Array is empty.\n");
        return;
    }

    printf("Array elements: ");
    for(int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}


int main() {
    int choice;

    while(1) {
        printf("\n--- Array Operations Menu ---\n");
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
                delete();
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