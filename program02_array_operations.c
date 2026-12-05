#include <stdio.h>

#define MAX 100

static void insert(int *arr, int *n) {
    int i, pos, val;
    printf("\nEnter the position to be inserted: ");
    scanf("%d", &pos);
    if (pos < 1 || pos > *n + 1 || *n >= MAX) {
        printf("Invalid position\n");
        return;
    }
    printf("Enter the value to be inserted: ");
    scanf("%d", &val);
    for (i = *n; i >= pos; i--)
        *(arr + i) = *(arr + i - 1);
    *(arr + pos - 1) = val;
    (*n)++;
    printf("\nElement inserted successfully\n");
}

static void delete_element(int *arr, int *n) {
    int i, pos;
    printf("\nEnter the position to be deleted: ");
    scanf("%d", &pos);
    if (*n == 0 || pos < 1 || pos > *n) {
        printf("Invalid position\n");
        return;
    }
    for (i = pos - 1; i < *n - 1; i++)
        *(arr + i) = *(arr + i + 1);
    (*n)--;
    printf("\nElement deleted successfully\n");
}

static void display(int *arr, int n) {
    printf("\nThe elements are: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(arr + i));
    printf("\n");
}

static void search(int *arr, int n) {
    int key;
    printf("\nEnter the key to be searched: ");
    scanf("%d", &key);
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == key) {
            printf("Key found at position %d\n", i + 1);
            return;
        }
    }
    printf("Key not found\n");
}

int main(void) {
    int arr[MAX], n, choice;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    if (n < 0 || n > MAX) {
        printf("Invalid number of elements\n");
        return 1;
    }
    printf("Enter %d elements\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    for (;;) {
        printf("\n1.Insertion \n2.Deletion \n3.Display \n4.Search \n5.Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insert(arr, &n); break;
            case 2: delete_element(arr, &n); break;
            case 3: display(arr, n); break;
            case 4: search(arr, n); break;
            case 5: return 0;
            default: printf("Invalid input\n"); break;
        }
    }
}
