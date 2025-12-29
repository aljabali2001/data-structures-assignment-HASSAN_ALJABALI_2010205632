#include <stdio.h>

#define MAX 50

int maxHeap[MAX], minHeap[MAX];
int maxSize = 0, minSize = 0;



void insertMax(int value) {
    int i = maxSize;
    maxHeap[maxSize++] = value;

    while(i != 0 && maxHeap[(i - 1) / 2] < maxHeap[i]) {
        int temp = maxHeap[i];
        maxHeap[i] = maxHeap[(i - 1) / 2];
        maxHeap[(i - 1) / 2] = temp;
        i = (i - 1) / 2;
    }
}

void deleteMax() {
    if(maxSize == 0) {
        printf("Max Heap is empty\n");
        return;
    }

    maxHeap[0] = maxHeap[--maxSize];

    int i = 0;
    while(1) {
        int largest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if(left < maxSize && maxHeap[left] > maxHeap[largest])
            largest = left;
        if(right < maxSize && maxHeap[right] > maxHeap[largest])
            largest = right;

        if(largest != i) {
            int temp = maxHeap[i];
            maxHeap[i] = maxHeap[largest];
            maxHeap[largest] = temp;
            i = largest;
        } else break;
    }
}

void displayMax() {
    if(maxSize == 0) {
        printf("Max Heap is empty\n");
        return;
    }
    for(int i = 0; i < maxSize; i++)
        printf("%d ", maxHeap[i]);
    printf("\n");
}



void insertMin(int value) {
    int i = minSize;
    minHeap[minSize++] = value;

    while(i != 0 && minHeap[(i - 1) / 2] > minHeap[i]) {
        int temp = minHeap[i];
        minHeap[i] = minHeap[(i - 1) / 2];
        minHeap[(i - 1) / 2] = temp;
        i = (i - 1) / 2;
    }
}

void deleteMin() {
    if(minSize == 0) {
        printf("Min Heap is empty\n");
        return;
    }

    minHeap[0] = minHeap[--minSize];

    int i = 0;
    while(1) {
        int smallest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if(left < minSize && minHeap[left] < minHeap[smallest])
            smallest = left;
        if(right < minSize && minHeap[right] < minHeap[smallest])
            smallest = right;

        if(smallest != i) {
            int temp = minHeap[i];
            minHeap[i] = minHeap[smallest];
            minHeap[smallest] = temp;
            i = smallest;
        } else break;
    }
}

void displayMin() {
    if(minSize == 0) {
        printf("Min Heap is empty\n");
        return;
    }
    for(int i = 0; i < minSize; i++)
        printf("%d ", minHeap[i]);
    printf("\n");
}



int main() {
    int choice, value;

    while(1) {
        printf("\n--- Heap Menu ---\n");
        printf("1. Insert into Max Heap\n");
        printf("2. Delete from Max Heap\n");
        printf("3. Display Max Heap\n");
        printf("4. Insert into Min Heap\n");
        printf("5. Delete from Min Heap\n");
        printf("6. Display Min Heap\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertMax(value);
                break;
            case 2:
                deleteMax();
                break;
            case 3:
                displayMax();
                break;
            case 4:
                printf("Enter value: ");
                scanf("%d", &value);
                insertMin(value);
                break;
            case 5:
                deleteMin();
                break;
            case 6:
                displayMin();
                break;
            case 0:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}