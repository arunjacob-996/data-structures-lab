#include <stdio.h>
#define MAX 100
int universal[MAX];
int size;
void createUniversalSet() {
   printf("Enter the size of universal set: ");
   scanf("%d", &size);
   printf("Enter the elements of universal set: ");
   for (int i = 0; i < size; i++)
      scanf("%d", &universal[i]);
}
int findElement(int element) {
   for (int i = 0; i < size; i++) {
      if (universal[i] == element)
         return i;
   }
   return -1;
}
void readSet(int set[]) {
   int n, element, position;
   for (int i = 0; i < size; i++)
      set[i] = 0;
   printf("Enter number of elements: ");
   scanf("%d", &n);
   printf("Enter the elements: ");
   for (int i = 0; i < n; i++) {
      scanf("%d", &element);
      position = findElement(element);
      if (position == -1)
         printf("%d is not in the universal set\n", element);
      else
         set[position] = 1;
  }
}
void printSet(int set[]) {
   printf("{ ");
   for (int i = 0; i < size; i++) {
      if (set[i] == 1)
         printf("%d ", universal[i]);
   }
   printf("}\n");
}
void setUnion(int set1[], int set2[], int result[]) {
   for (int i = 0; i < size; i++)
      result[i] = set1[i] | set2[i];
}
void setIntersection(int set1[], int set2[], int result[]) {
   for (int i = 0; i < size; i++)
      result[i] = set1[i] & set2[i];
}
int main() {
   int set1[MAX], set2[MAX];
   int unionSet[MAX], intersectionSet[MAX];
   createUniversalSet();
   printf("\nEnter Set 1:\n");
   readSet(set1);
   printf("\nEnter Set 2:\n");
   readSet(set2);
   printf("\nSet 1 = ");
   printSet(set1);
   printf("Set 2 = ");
   printSet(set2);
   setUnion(set1, set2, unionSet);
   printf("\nUnion = ");
   printSet(unionSet);
   setIntersection(set1, set2, intersectionSet);
   printf("Intersection = ");
   printSet(intersectionSet);
   return 0;
}
