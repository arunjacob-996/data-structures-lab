#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

static Node *root = NULL;

static Node *insert(Node *node, int value) {
    if (node == NULL) {
        Node *new_node = malloc(sizeof(*new_node));
        if (!new_node) return NULL;
        new_node->data = value;
        new_node->left = new_node->right = NULL;
        return new_node;
    }
    if (value < node->data)
        node->left = insert(node->left, value);
    else if (value > node->data)
        node->right = insert(node->right, value);
    return node;
}

static int search(const Node *node, int value) {
    if (node == NULL) return 0;
    if (node->data == value) return 1;
    if (value > node->data)
        return search(node->right, value);
    return search(node->left, value);
}

static Node *find_min(Node *node) {
    while (node->left != NULL)
        node = node->left;
    return node;
}

static Node *delete_node(Node *node, int value) {
    if (node == NULL) return NULL;
    if (value > node->data)
        node->right = delete_node(node->right, value);
    else if (value < node->data)
        node->left = delete_node(node->left, value);
    else {
        if (node->left == NULL) {
            Node *temp = node->right;
            free(node);
            return temp;
        }
        if (node->right == NULL) {
            Node *temp = node->left;
            free(node);
            return temp;
        }
        Node *successor = find_min(node->right);
        node->data = successor->data;
        node->right = delete_node(node->right, successor->data);
    }
    return node;
}

static void display(const Node *node) {
    if (node == NULL) return;
    display(node->left);
    printf("%d ", node->data);
    display(node->right);
}

static void free_tree(Node *node) {
    if (node == NULL) return;
    free_tree(node->left);
    free_tree(node->right);
    free(node);
}

int main(void) {
    int value, choice;
    while (1) {
        printf("\n1.INSERTION \n2.DELETION \n3.SEARCH \n4.DISPLAY \n5.EXIT \n");
        printf("Enter the choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter the value: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;
            case 2:
                printf("Enter the value: ");
                scanf("%d", &value);
                root = delete_node(root, value);
                break;
            case 3:
                printf("Enter the value: ");
                scanf("%d", &value);
                printf(search(root, value)
                           ? "Key is in Binary Search Tree\n"
                           : "Key is not in Binary Search Tree\n");
                break;
            case 4:
                display(root);
                printf("\n");
                break;
            case 5:
                free_tree(root);
                return 0;
            default: printf("Invalid input\n");
        }
    }
}
