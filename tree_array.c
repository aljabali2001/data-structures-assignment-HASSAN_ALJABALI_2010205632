#include <stdio.h>

#define MAX 100

int tree[MAX];
int size = 0;


void insert() {
    int value;

    if(size == MAX) {
        printf("Tree is full!\n");
        return;
    }

    printf("Enter value to insert: ");
    scanf("%d", &value);

    tree[size++] = value;
    printf("Node inserted successfully.\n");
}


void display() {
    if(size == 0) {
        printf("Tree is empty.\n");
        return;
    }

    printf("Tree elements (array representation): ");
    for(int i = 0; i < size; i++)
        printf("%d ", tree[i]);
    printf("\n");
}


void inorder(int index) {
    if(index >= size)
        return;

    inorder(2*index + 1);
    printf("%d ", tree[index]);
    inorder(2*index + 2);
}


void preorder(int index) {
    if(index >= size)
        return;

    printf("%d ", tree[index]);
    preorder(2*index + 1);
    preorder(2*index + 2);
}


void postorder(int index) {
    if(index >= size)
        return;

    postorder(2*index + 1);
    postorder(2*index + 2);
    printf("%d ", tree[index]);
}


int main() {
    int choice;

    while(1) {
        printf("\n--- Tree Using Array Menu ---\n");
        printf("1. Insert\n");
        printf("2. Display (Array)\n");
        printf("3. Inorder Traversal\n");
        printf("4. Preorder Traversal\n");
        printf("5. Postorder Traversal\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                insert();
                break;
            case 2:
                display();
                break;
            case 3:
                printf("Inorder: ");
                inorder(0);
                printf("\n");
                break;
            case 4:
                printf("Preorder: ");
                preorder(0);
                printf("\n");
                break;
            case 5:
                printf("Postorder: ");
                postorder(0);
                printf("\n");
                break;
            case 0:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
