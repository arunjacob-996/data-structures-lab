#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
} Node;
Node *head = NULL;
void insertAtBeginning(int value) {
  Node *newNode = malloc(sizeof(Node));
  newNode->data = value;
  if (head == NULL) {
     head = newNode;
     newNode->next = head;
  } else {
    Node *temp = head;
    while (temp->next != head)
      temp = temp->next;
    newNode->next = head;
    temp->next = newNode;
    head = newNode;
  }
  printf("Inserted successfully\n");
}
void insertAtEnd(int value) {
  Node *newNode = malloc(sizeof(Node));
  newNode->data = value;
  if (head == NULL) {
     head = newNode;
     newNode->next = head;
  } else {
     Node *temp = head;
     while (temp->next != head)
        temp = temp->next;
     temp->next = newNode;
     newNode->next = head;
  }
  printf("Inserted successfully\n");
}
void insertAtPos(int value, int pos) {
  if (pos < 1) {
     printf("Invalid position\n");
     return;
  }
  if (pos == 1) {
     insertAtBeginning(value);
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
  Node *newNode = malloc(sizeof(Node));
  newNode->data = value;
  newNode->next = temp->next;
  temp->next = newNode;
  printf("Inserted successfully\n");
}
void deleteBeginning() {
  if (head == NULL) {
     printf("Underflow occurred\n");
     return;
  }
  if (head->next == head) {
     free(head);
     head = NULL;
  } else {
     Node *temp = head;
     Node *last = head;
     while (last->next != head)
        last = last->next;
     head = head->next;
     last->next = head;
     free(temp);
  }
  printf("Deleted successfully\n");
}
void deleteEnd() {
  if (head == NULL) {
     printf("Underflow occurred\n");
     return;
  }
  if (head->next == head) {
     free(head);
     head = NULL;
  } else {
     Node *temp = head;
     while (temp->next->next != head)
        temp = temp->next;
     Node *last = temp->next;
     temp->next = head;
     free(last);
  }
  printf("Deleted successfully\n");
}
void deletePos(int pos) {
  if (head == NULL) {
     printf("Underflow occurred\n");
     return;
  }
  if (pos < 1) {
     printf("Invalid position\n");
     return;
  }
  if (pos == 1) {
     deleteBeginning();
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
  Node *deleteNode = temp->next;
  if (deleteNode == head) {
     printf("Invalid position\n");
     return;
  }
  temp->next = deleteNode->next;
  free(deleteNode);
  printf("Deleted successfully\n");
}
void display() {
  if (head == NULL) {
     printf("Linked list is empty\n");
     return;
  }
  Node *temp = head;
  printf("Stored numbers are:\n");
  do {
     printf("%d->", temp->data);
     temp = temp->next;
  } while (temp != head);
  printf("HEAD\n");
}
int main() {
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
           printf("Enter the number: ");
           scanf("%d", &value);
           insertAtBeginning(value);
           break;
         case 2:
           printf("Enter the number: ");
           scanf("%d", &value);
           insertAtEnd(value);
           break;
         case 3:
           printf("Enter the number: ");
           scanf("%d", &value);
           printf("Enter the position: ");
           scanf("%d", &pos);
           insertAtPos(value, pos);
           break;
         case 4:
           deleteBeginning();
           break;
         case 5:
           deleteEnd();
           break;
         case 6:
           printf("Enter the position: ");
           scanf("%d", &pos);
           deletePos(pos);
           break;
         case 7:
           display();
            break;
          case 8:
            exit(0);
          default:
            printf("Invalid input\n");
      }
    }
    return 0;
}
