#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node* createnode(int data)
{
    struct node *newnode;
    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    newnode->left = NULL;
    newnode->right = NULL;
    newnode->data = data;
    return newnode;
}

struct node* insert(struct node *root, int data)
{
    if (root == NULL)
    {
        return createnode(data);
    }

    if (data < root->data)
    {
        root->left = insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = insert(root->right, data);
    }

    return root;
}

struct node* search(struct node *root, int key)
{
    if (root == NULL || root->data == key)
    {
        return root;
    }

    if (key < root->data)
    {
        return search(root->left, key);
    }

    return search(root->right, key);
}

struct node* findmin(struct node *root)
{
    while (root != NULL && root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

struct node* delete(struct node *root, int key)
{
    struct node *temp;

    if (root == NULL)
    {
        return root;
    }

    if (key < root->data)
    {
        root->left = delete(root->left, key);
    }
    else if (key > root->data)
    {
        root->right = delete(root->right, key);
    }
    else
    {
        // No child
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }

        // Only right child
        if (root->left == NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }

        // Only left child
        if (root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }

        // Two children
        temp = findmin(root->right);
        root->data = temp->data;
        root->right = delete(root->right, temp->data);
    }

    return root;
}

void preorder(struct node* root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct node* root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    struct node *root = NULL;
    struct node *result = NULL;
    int ch, key, temp;
    int data;

    while (1)
    {
        printf("\n-----MENU-----\n");
        printf("1.Insert\n");
        printf("2.Delete\n");
        printf("3.Search\n");
        printf("4.Inorder\n");
        printf("5.Preorder\n");
        printf("6.Postorder\n");
        printf("7.Exit\n");
        printf("Enter Your Choice:");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter Element to Insert:");
                scanf("%d", &data);
                root = insert(root, data);
                break;

            case 2:
                printf("Enter Item to delete:");
                scanf("%d", &temp);

                if (search(root, temp) != NULL)
                {
                    root = delete(root, temp);
                    printf("Delete Successfull\n");
                }
                else
                {
                    printf("Element Not Found in The Tree\n");
                }

                preorder(root);
                break;

            case 3:
                printf("Enter Element To Search:");
                scanf("%d", &key);
                result = search(root, key);

                if (result != NULL)
                    printf("%d Found\n", key);
                else
                    printf("%d Not Found\n", key);

                break;

            case 4:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;

            case 5:
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
                break;

            case 6:
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
                break;

            case 7:
                return 0;

            default:
                printf("Invalid Entry!!!\n");
        }
    }
}
