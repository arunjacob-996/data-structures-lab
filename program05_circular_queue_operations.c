#include <stdio.h>

#define MAX 5

static int front = -1, rear = -1;
static int queue[MAX];

static void enqueue(void) {
    int value;
    if ((rear + 1) % MAX == front) {
        printf("Overflow occurred\n");
        return;
    }
    printf("Enter the value: ");
    scanf("%d", &value);
    if (front == -1)
        front = 0;
    rear = (rear + 1) % MAX;
    queue[rear] = value;
    printf("Inserted successfully\n");
}

static void dequeue(void) {
    if (front == -1) {
        printf("Underflow occurred\n");
        return;
    }
    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
    printf("Deleted successfully\n");
}

static void display(void) {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Elements of queue: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main(void) {
    int choice;
    while (1) {
        printf("\n1.ENQUEUE \n2.DEQUEUE \n3.DISPLAY \n4.EXIT \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid input\n");
        }
    }
}
