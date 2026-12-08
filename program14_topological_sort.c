#include <stdio.h>
int n, top = -1;
int am[100][100], visited[100], stack[100];
void topologicalSort(int u) {
   visited[u] = 1;
   for (int v = 0; v < n; v++) {
      if (am[u][v] == 1 && !visited[v]) {
         topologicalSort(v);
      }
  }
  stack[++top] = u;
}
int main() {
   int x, y;
   printf("Enter the number of vertices: ");
   scanf("%d", &n);
   for (int i = 0; i < n; i++) {
      visited[i] = 0;
      for (int j = 0; j < n; j++) {
         am[i][j] = 0;
      }
   }
   printf("Enter the number of edges: ");
   int edges;
   scanf("%d", &edges);
   for (int i = 0; i < edges; i++) {
      printf("Enter the start and end vertex: ");
      scanf("%d %d", &x, &y);
      if (x < 0 || x >= n || y < 0 || y >= n) {
         printf("Invalid vertex\n");
         i--;
         continue;
      }
      am[x][y] = 1;
   }
   for (int i = 0; i < n; i++) {
      if (!visited[i]) {
         topologicalSort(i);
      }
   }
   printf("Topological Order: ");
   while (top != -1) {
      printf("%d ", stack[top--]);
   }
   printf("\n");
   return 0;
}
