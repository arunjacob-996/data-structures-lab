#include <stdio.h>
typedef struct edge {
   int u, v, weight;
} edge;
int n;
int find(int parent[], int x) {
   while (parent[x] != x)
      x = parent[x];
   return x;
}
void unionSet(int parent[], int u, int v) {
   int rootU = find(parent, u);
   int rootV = find(parent, v);
   parent[rootV] = rootU;
}
void kruskal(edge *edges, int count) {
   edge temp;
   for (int i = 0; i < count - 1; i++) {
      for (int j = 0; j < count - i - 1; j++) {
         if (edges[j].weight > edges[j + 1].weight) {
            temp = edges[j];
            edges[j] = edges[j + 1];
            edges[j + 1] = temp;
         }
      }
    }
    int parent[n];
    for (int i = 0; i < n; i++)
       parent[i] = i;
    printf("\nEdges in Minimum Spanning Tree:\n");
    int totalWeight = 0;
    int selected = 0;
    for (int i = 0; i < count && selected < n - 1; i++) {
       int u = edges[i].u;
       int v = edges[i].v;
       if (find(parent, u) != find(parent, v)) {
          printf("%d -- %d : %d\n", u, v, edges[i].weight);
          totalWeight += edges[i].weight;
          selected++;
          unionSet(parent, u, v);
       }
    }
    if (selected == n - 1)
       printf("Total weight = %d\n", totalWeight);
    else
       printf("Minimum Spanning Tree does not exist.\n");
}

int main() {
   int x, y, weight;
   char ch;
   printf("Enter the number of nodes: ");
   scanf("%d", &n);
   int count = 0;
   edge edges[n * (n - 1) / 2];
   do {
      printf("Enter the start node: ");
      scanf("%d", &x);
      printf("Enter the end node: ");
      scanf("%d", &y);
      if (x < 0 || x >= n || y < 0 || y >= n) {
         printf("Enter a valid node\n");
         continue;
      }
      printf("Enter the weight of the graph: ");
      scanf("%d", &weight);
      edges[count].u = x;
      edges[count].v = y;
      edges[count].weight = weight;
      count++;
      printf("\nDo you want to continue? (y/n): ");
      scanf(" %c", &ch);
    } while (ch == 'y' || ch == 'Y');
    kruskal(edges, count);
    return 0;

}
