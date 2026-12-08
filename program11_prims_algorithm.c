#include <stdio.h>
#include<limits.h>
int n;
void prims(int start, int am[][n]) {
   int key[n], parent[n], visited[n], min, total = 0, u;
   for(int i = 0; i < n; i++){
      key[i] = INT_MAX;
      parent[i] = -1;
      visited[i] = 0;
   }
   key[start] = 0;
   for(int count = 0; count < n; count++) {
      min = INT_MAX;
      u = -1;
      for(int i = 0; i < n; i++){
         if(!visited[i] && key[i] < min){
            min = key[i];
            u = i;
         }
      }
      if(u == -1){
         printf("Graph is disconnected");
         return;
      }
      visited[u] = 1;
      for(int v = 0; v < n; v++) {
         if(!visited[v] && am[u][v] != 0 && am[u][v] < key[v]){
            key[v] = am[u][v];
            parent[v] = u;
         }
      }
   }
   printf("Edges of Minimum Spanning Tree: \n");
   for(int i = 0; i < n; i++) {
      if(i != start) {
         printf("%d - %d: %d\n", parent[i], i, key[i]);
         total += key[i];
      }
   }
   printf("Minimum Cost of Spanning Tree is %d\n", total);
}
int main() {
    int x, y, start, weight;
    char ch;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    int am[n][n];
    for(int i = 0; i < n; i++)
       for(int j = 0; j < n; j++)
          am[i][j] = 0;
    do{
       printf("Enter the start node: ");
       scanf("%d", &x);
       printf("Enter the end node: ");
       scanf("%d", &y);
       if(x < 0 || x >= n || y < 0 || y >= n){
          printf("Enter a valid node");
          continue;
       }
       printf("Enter the weight of the graph: ");
       scanf("%d", &weight);
       am[x][y] = weight;
       am[y][x] = weight;
       printf("\nDo you want to continue?(y/n): ");
       scanf(" %c", &ch);
    }while(ch == 'y' || ch == 'Y');
    while(1) {
       printf("Enter the starting node: ");
       scanf("%d", &start);
       if(start >= 0 && start < n)
          break;
    }
    prims(start, am);
    return 0;
}
