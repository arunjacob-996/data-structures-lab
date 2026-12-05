#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static void push(Node *top, int val) {
    Node *new_node = malloc(sizeof(*new_node));
    if (new_node == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    new_node->data = val;
    new_node->next = top->next;
    top->next = new_node;
}

static void pop(Node *top) {
    Node *temp = top->next;
    if (temp == NULL) {
        printf("Underflow Ocurred\n");
        return;
    }
    top->next = temp->next;
    free(temp);
}

static void peek(Node *top) {
    if (top->next == NULL) {
        printf("Stack is empty\n");
        return;
    }
    printf("%d is the top element value\n", top->next->data);
}

int main(void) {
    Node *top = malloc(sizeof(*top));
    if (top == NULL)
        return 1;
    top->next = NULL;
    int choice, val;
    while (1) {
        printf("\n1.PUSH \n2.POP \n3.PEEK \n4.DISPLAY \n5.EXIT \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter the value to be inserted: ");
                scanf("%d", &val);
                push(top, val);
                break;
            case 2: pop(top); break;
            case 3: peek(top); break;
            case 4: {
                printf("Stored numbers are\n");
                Node *temp = top->next;
                if (temp == NULL) {
                    printf("Linkedlist is empty\n");
                    break;
                }
                while (temp != NULL) {
                    printf("%d ", temp->data);
                    temp = temp->next;
                }
                printf("\n");
                break;
            }
            case 5:
                while (top->next != NULL) {
                    Node *temp = top->next;
                    top->next = temp->next;
                    free(temp);
                }
                free(top);
                return 0;
            default: printf("Invalid input\n");
        }
    }
}
