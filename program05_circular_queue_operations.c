#include <stdio.h>

int n;

void enqueue(int a[], int *front, int *rear)
{
    if ((*rear + 1) % n == *front)
    {
        printf("Queue OverFlow");
        return;
    }

    int item;
    if (*front == -1)
    {
        *front = 0;
        *rear = 0;
    }
    else
    {
        *rear = (*rear + 1) % n;
    }

    printf("Enter Item To Insert:");
    scanf("%d", &item);
    a[*rear] = item;
}

void display(int a[], int *front, int *rear)
{
    if (*front == -1)
    {
        printf("Stack is Empty");
    }
    else
    {
        int temp = *front;
        while (1)
        {
            printf("%d ", a[temp]);
            if (temp == *rear)
            {
                break;
            }
            else
            {
                temp = (temp + 1) % n;
            }
        }
    }
}

void dequeue(int a[], int *front, int *rear)
{
    if (*front == -1)
    {
        printf("Queue underflow");
        return;
    }
    else if (*front == *rear)
    {
        *front = -1;
        *front = -1;
    }
    else
    {
        *front = (*front + 1) % n;
    }
}

int main()
{
    printf("Enter The Size of Queue:");
    scanf("%d", &n);
    int a[n];
    int front = -1;
    int rear = -1;

    while (1)
    {
        int ch;
        printf("\n---Menu---\n");
        printf("1.Enqueue\n");
        printf("2.Dequeue\n");
        printf("3.Display\n");
        printf("4.Exit\n");
        printf("Enter Your Choice:");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                enqueue(a, &front, &rear);
                break;
            case 2:
                dequeue(a, &front, &rear);
                break;
            case 3:
                display(a, &front, &rear);
                break;
            case 4:
                return 0;
            default:
                printf("Invalid Choice");
        }
    }

    return 0;
}
