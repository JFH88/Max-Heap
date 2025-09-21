#include <stdio.h>
#include <conio.h>

#define MAX 100

int heap[MAX];
int size = 0;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void insert(int value) {
    if (size >= MAX) {
        printf("Heap is full!\n");
        return;
    }
    heap[size] = value;
    int i = size;
    size++;

    // Up Heapify
    while (i > 0 && heap[(i - 1) / 2] < heap[i]) {
        swap(&heap[i], &heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

int deleteMax() {
    if (size <= 0) {
        printf("Heap is empty!\n");
        return -1;
    }

    int max = heap[0];
    heap[0] = heap[size - 1];
    size--;

    // Heapify Down
    int i = 0;
    while (2 * i + 1 < size) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;

        if (heap[left] > heap[largest]) {
            largest = left;
        }
        if (right < size && heap[right] > heap[largest]) {
            largest = right;
        }
        if (largest == i)
            break;

        swap(&heap[i], &heap[largest]);
        i = largest;
    }

    return max;
}

void view() {
    if (size == 0) {
        printf("Heap is empty!\n");
        return;
    }
    printf("Max Heap: ");
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", heap[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    do {
    	system("cls");
        printf("--- Max Heap Operations ---\n");
        printf("1. Insert\n2. Delete Max\n3. View Heap\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insert(value);
                break;
            case 2:
                value = deleteMax();
                if (value != -1)
                    printf("Deleted max value: %d\n", value);
                break;
            case 3:
                view();
                break;
            case 4:
                printf("Thank you for using this program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
        printf("Press any key to continue...");
        getch();
    } while (choice != 4);

    return 0;
}
