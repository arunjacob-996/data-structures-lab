#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static Node *head = NULL;

static void insert_beginning(int value) {
    Node *new_node = malloc(sizeof(*new_node));
    if (!new_node) return;
    new_node->data = value;
    if (head == NULL) {
        head = new_node;
        new_node->next = head;
    } else {
        Node *last = head;
        while (last->next != head) last = last->next;
        new_node->next = head;
        last->next = new_node;
        head = new_node;
    }
    printf("Inserted successfully\n");
}

static void insert_end(int value) {
    Node *new_node = malloc(sizeof(*new_node));
    if (!new_node) return;
    new_node->data = value;
    if (head == NULL) {
        head = new_node;
        new_node->next = head;
    } else {
        Node *temp = head;
        while (temp->next != head) temp = temp->next;
        temp->next = new_node;
        new_node->next = head;
    }
    printf("Inserted successfully\n");
}

static void insert_position(int value, int pos) {
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        insert_beginning(value);
        return;
    }
    if (head == NULL) {
        printf("Invalid position\n");
        return;
    }
    Node *temp = head;
    for (int i = 1; i < pos - 1; i++) {
        temp = temp->next;
        if (temp == head) {
            printf("Invalid position\n");
            return;
        }
    }
    Node *new_node = malloc(sizeof(*new_node));
    if (!new_node) return;
    new_node->data = value;
    new_node->next = temp->next;
    temp->next = new_node;
    printf("Inserted successfully\n");
}

static void delete_beginning(void) {
    if (head == NULL) {
        printf("Underflow occurred\n");
        return;
    }
    if (head->next == head) {
        free(head);
        head = NULL;
    } else {
        Node *last = head;
        while (last->next != head) last = last->next;
        Node *temp = head;
        head = head->next;
        last->next = head;
        free(temp);
    }
    printf("Deleted successfully\n");
}

static void delete_end(void) {
    if (head == NULL) {
        printf("Underflow occurred\n");
        return;
    }
    if (head->next == head) {
        free(head);
        head = NULL;
    } else {
        Node *temp = head;
        while (temp->next->next != head) temp = temp->next;
        free(temp->next);
        temp->next = head;
    }
    printf("Deleted successfully\n");
}

static void delete_position(int pos) {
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
    for (int i = 1; i < pos - 1; i++) {
        temp = temp->next;
        if (temp == head) {
            printf("Invalid position\n");
            return;
        }
    }
    Node *delete_node = temp->next;
    if (delete_node == head) {
        printf("Invalid position\n");
        return;
    }
    temp->next = delete_node->next;
    free(delete_node);
    printf("Deleted successfully\n");
}

static void display(void) {
    if (head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    printf("Stored numbers are:\n");
    Node *temp = head;
    do {
        printf("%d->", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("HEAD\n");
}

int main(void) {
    int choice, value, pos;
    while (1) {
        printf("\n1. Insert at Beginning");
        printf("\n2. Insert at End");
        printf("\n3. Insert at Position");
        printf("\n4. Delete from Beginning");
        printf("\n5. Delete from End");
        printf("\n6. Delete from Position");
        printf("\n7. Display");
        printf("\n8. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
            case 2:
                printf("Enter the number: ");
                scanf("%d", &value);
                if (choice == 1) insert_beginning(value);
                else insert_end(value);
                break;
            case 3:
                printf("Enter the number: ");
                scanf("%d", &value);
                printf("Enter the position: ");
                scanf("%d", &pos);
                insert_position(value, pos);
                break;
            case 4: delete_beginning(); break;
            case 5: delete_end(); break;
            case 6:
                printf("Enter the position: ");
                scanf("%d", &pos);
                delete_position(pos);
                break;
            case 7: display(); break;
            case 8:
                if (head != NULL) {
                    Node *temp = head->next;
                    while (temp != head) {
                        Node *next = temp->next;
                        free(temp);
                        temp = next;
                    }
                    free(head);
                    head = NULL;
                }
                return 0;
            default: printf("Invalid input\n");
        }
    }
}
