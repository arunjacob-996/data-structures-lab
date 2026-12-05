#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static Node *front = NULL, *rear = NULL;

static void enqueue(void) {
    int value;
    printf("Enter the value: ");
    scanf("%d", &value);
    Node *new_node = malloc(sizeof(*new_node));
    if (new_node == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    new_node->data = value;
    new_node->next = NULL;
    if (rear == NULL) {
        front = rear = new_node;
    } else {
        rear->next = new_node;
        rear = new_node;
    }
}

static void dequeue(void) {
    if (front == NULL) {
        printf("Underflow occurred\n");
        return;
    }
    Node *temp = front;
    front = front->next;
    free(temp);
    if (front == NULL)
        rear = NULL;
}

static void display(void) {
    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }
    printf("Contents are:\n");
    for (Node *temp = front; temp != NULL; temp = temp->next)
        printf("%d->", temp->data);
    printf("X\n");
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
            case 4:
                while (front != NULL) {
                    Node *temp = front;
                    front = front->next;
                    free(temp);
                }
                return 0;
            default: printf("Invalid input\n");
        }
    }
}
