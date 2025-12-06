#include <stdio.h>
#define MAX 5   // size of queue

int queue[MAX];
int front = 0, rear = -1;

// Insert element into queue
void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("Queue Overflow! Cannot insert %d\n", value);
        return;
    }
    rear++;
    queue[rear] = value;
    printf("%d inserted into queue.\n", value);
}

// Remove element from queue
void dequeue() {
    if (front > rear) {
        printf("Queue Underflow! No elements to delete.\n");
        return;
    }
    printf("%d removed from queue.\n", queue[front]);
    front++;
}

// Display queue elements
void display() {
    if (front > rear) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- QUEUE SIMULATION ---\n");
        printf("1. Enqueue (Insert)\n");
        printf("2. Dequeue (Remove)\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
