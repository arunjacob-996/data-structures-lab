#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

static Node *head = NULL;

static Node *create_node(int value) {
    Node *node = malloc(sizeof(*node));
    if (node != NULL) {
        node->data = value;
        node->next = NULL;
        node->prev = NULL;
    }
    return node;
}

static void insert_beginning(int value) {
    Node *new_node = create_node(value);
    if (!new_node) return;
    new_node->next = head;
    if (head != NULL) head->prev = new_node;
    head = new_node;
    printf("Inserted successfully\n");
}

static void insert_end(int value) {
    Node *new_node = create_node(value);
    if (!new_node) return;
    if (head == NULL) {
        head = new_node;
    } else {
        Node *temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = new_node;
        new_node->prev = temp;
    }
    printf("Inserted successfully\n");
}

static void insert_position(int value) {
    int pos;
    printf("Enter the position: ");
    scanf("%d", &pos);
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        insert_beginning(value);
        return;
    }
    Node *temp = head;
    for (int i = 1; temp != NULL && i < pos - 1; i++)
        temp = temp->next;
    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }
    Node *new_node = create_node(value);
    if (!new_node) return;
    new_node->next = temp->next;
    new_node->prev = temp;
    if (temp->next != NULL) temp->next->prev = new_node;
    temp->next = new_node;
    printf("Inserted successfully\n");
}

static void delete_beginning(void) {
    if (head == NULL) {
        printf("Underflow occurred\n");
        return;
    }
    Node *temp = head;
    head = head->next;
    if (head != NULL) head->prev = NULL;
    free(temp);
    printf("Deleted successfully\n");
}

static void delete_end(void) {
    if (head == NULL) {
        printf("Underflow occurred\n");
        return;
    }
    Node *temp = head;
    while (temp->next != NULL) temp = temp->next;
    if (temp->prev != NULL) temp->prev->next = NULL;
    else head = NULL;
    free(temp);
    printf("Deleted successfully\n");
}

static void delete_position(void) {
    int pos;
    printf("Enter the position: ");
    scanf("%d", &pos);
    if (head == NULL) {
        printf("Underflow occurred\n");
        return;
    }
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        delete_beginning();
        return;
    }
    Node *temp = head;
    for (int i = 1; temp != NULL && i < pos; i++)
        temp = temp->next;
    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }
    temp->prev->next = temp->next;
    if (temp->next != NULL) temp->next->prev = temp->prev;
    free(temp);
    printf("Deleted successfully\n");
}

static void display(void) {
    if (head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    printf("Forward: ");
    for (Node *temp = head; temp != NULL; temp = temp->next)
        printf("%d ", temp->data);
    printf("\n");
}

static void reverse_display(void) {
    if (head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    Node *temp = head;
    while (temp->next != NULL) temp = temp->next;
    printf("Reverse: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}

int main(void) {
    int choice, value;
    while (1) {
        printf("\n1. Insert at Beginning");
        printf("\n2. Insert at End");
        printf("\n3. Insert at Position");
        printf("\n4. Delete from Beginning");
        printf("\n5. Delete from End");
        printf("\n6. Delete from Position");
        printf("\n7. Display");
        printf("\n8. Reverse Display");
        printf("\n9. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
            case 2:
            case 3:
                printf("Enter the number: ");
                scanf("%d", &value);
                if (choice == 1) insert_beginning(value);
                else if (choice == 2) insert_end(value);
                else insert_position(value);
                break;
            case 4: delete_beginning(); break;
            case 5: delete_end(); break;
            case 6: delete_position(); break;
            case 7: display(); break;
            case 8: reverse_display(); break;
            case 9:
                while (head != NULL) {
                    Node *temp = head;
                    head = head->next;
                    free(temp);
                }
                return 0;
            default: printf("Invalid input\n");
        }
    }
}
