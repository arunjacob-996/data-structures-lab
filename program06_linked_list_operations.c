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
    new_node->next = head;
    head = new_node;
    printf("Inserted successfully\n");
}

static void insert_end(int value) {
    Node *new_node = malloc(sizeof(*new_node));
    if (!new_node) return;
    new_node->data = value;
    new_node->next = NULL;
    if (head == NULL) {
        head = new_node;
    } else {
        Node *temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = new_node;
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
    Node *temp = head;
    for (int i = 1; temp != NULL && i < pos - 1; i++)
        temp = temp->next;
    if (temp == NULL) {
        printf("Invalid position\n");
        return;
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
        printf("Linkedlist is empty\n");
        return;
    }
    Node *temp = head;
    head = head->next;
    free(temp);
    printf("Deleted successfully\n");
}

static void delete_end(void) {
    if (head == NULL) {
        printf("Linkedlist is empty\n");
        return;
    }
    if (head->next == NULL) {
        free(head);
        head = NULL;
    } else {
        Node *temp = head;
        while (temp->next->next != NULL) temp = temp->next;
        free(temp->next);
        temp->next = NULL;
    }
    printf("Deleted successfully\n");
}

static void delete_position(int pos) {
    if (head == NULL) {
        printf("Linkedlist is empty\n");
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
    for (int i = 1; temp->next != NULL && i < pos - 1; i++)
        temp = temp->next;
    if (temp->next == NULL) {
        printf("Invalid position\n");
        return;
    }
    Node *delete_node = temp->next;
    temp->next = delete_node->next;
    free(delete_node);
    printf("Deleted successfully\n");
}

static void display(void) {
    if (head == NULL) {
        printf("Linkedlist is empty\n");
        return;
    }
    printf("Stored numbers are\n");
    for (Node *temp = head; temp != NULL; temp = temp->next)
        printf("%d->", temp->data);
    printf("X\n");
}

int main(void) {
    int choice, value, pos;
    while (1) {
        printf("\n\n1.Insert at Beginning \n2.Insert at End \n3.Insert at position ");
        printf("\n4.Delete from beginning \n5.Delete from end \n6.Delete from position ");
        printf("\n7.Display \n8.Exit \nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter the number: ");
                scanf("%d", &value);
                insert_beginning(value);
                break;
            case 2:
                printf("Enter the number: ");
                scanf("%d", &value);
                insert_end(value);
                break;
            case 3:
                printf("Enter the number: ");
                scanf("%d", &value);
                printf("Enter the position to be insert at: ");
                scanf("%d", &pos);
                insert_position(value, pos);
                break;
            case 4: delete_beginning(); break;
            case 5: delete_end(); break;
            case 6:
                printf("Enter the position to be deleted: ");
                scanf("%d", &pos);
                delete_position(pos);
                break;
            case 7: display(); break;
            case 8:
                while (head != NULL) {
                    Node *temp = head;
                    head = head->next;
                    free(temp);
                }
                return 0;
            default: printf("Invalid input");
        }
    }
}
