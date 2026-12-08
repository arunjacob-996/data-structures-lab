#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
  int data;
  struct Node *next;
  struct Node *prev;
} Node;
Node *head = NULL;
Node* createNode(int value) {
  Node *newNode = malloc(sizeof(Node));
  newNode->data = value;
  newNode->next = NULL;
  newNode->prev = NULL;
  return newNode;
}
void insertAtBeginning(int value) {
  Node *newNode = createNode(value);
  if (head != NULL) {
     newNode->next = head;
     head->prev = newNode;
  }
  head = newNode;
  printf("Inserted successfully\n");
}
void insertAtEnd(int value) {
  Node *newNode = createNode(value);
  if (head == NULL) {
     head = newNode;
  } else {
     Node *temp = head;

    while (temp->next != NULL)
      temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
  }
  printf("Inserted successfully\n");
}
void insertAtPos(int value) {
  int pos;
  printf("Enter the position: ");
  scanf("%d", &pos);
  if (pos < 1) {
     printf("Invalid position\n");
     return;
  }
  if (pos == 1) {
     insertAtBeginning(value);
     return;
  }
  Node *temp = head;
  for (int i = 1; temp != NULL && i < pos - 1; i++)
     temp = temp->next;
  if (temp == NULL) {
     printf("Invalid position\n");
     return;
  }
  Node *newNode = createNode(value);
  newNode->next = temp->next;
  newNode->prev = temp;
  if (temp->next != NULL)
     temp->next->prev = newNode;
  temp->next = newNode;
  printf("Inserted successfully\n");
}
void deleteBeginning() {
  if (head == NULL) {
     printf("Underflow occurred\n");
     return;
  }
  Node *temp = head;
  head = head->next;
  if (head != NULL)
     head->prev = NULL;
  free(temp);
  printf("Deleted successfully\n");
}
void deleteEnd() {
  if (head == NULL) {
     printf("Underflow occurred\n");
     return;
  }
  Node *temp = head;
  while (temp->next != NULL)
     temp = temp->next;
  if (temp->prev != NULL)
     temp->prev->next = NULL;
  else
     head = NULL;
  free(temp);
  printf("Deleted successfully\n");
}
void deletePos() {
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
     deleteBeginning();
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
  if (temp->next != NULL)
     temp->next->prev = temp->prev;
  free(temp);
  printf("Deleted successfully\n");
}
void display() {
  if (head == NULL) {
     printf("Linked list is empty\n");
     return;
  }
  Node *temp = head;
  printf("Forward: ");
  while (temp != NULL) {
     printf("%d ", temp->data);
     temp = temp->next;
  }
  printf("\n");
}
void reverseDisplay() {
  if (head == NULL) {
     printf("Linked list is empty\n");
     return;
  }
  Node *temp = head;
  while (temp->next != NULL)
     temp = temp->next;
  printf("Reverse: ");
  while (temp != NULL) {
     printf("%d ", temp->data);
     temp = temp->prev;
  }
  printf("\n");
}
int main() {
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
           insertAtPos(value);
           break;
         case 4:
           deleteBeginning();
           break;
         case 5:
           deleteEnd();
           break;
         case 6:
           deletePos();
           break;
         case 7:
           display();
            break;
          case 8:
            reverseDisplay();
            break;
          case 9:
            exit(0);
          default:
            printf("Invalid input\n");
      }
    }
    return 0;
}
