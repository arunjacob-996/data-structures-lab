#include <stdio.h>
#include <limits.h>
int n;
void dijkstra(int start, int end, int am[][n]) {
   int key[n], parent[n], visited[n], min, u, total = 0;
   for(int i = 0; i < n; i++){
      key[i] = INT_MAX;
      parent[i] = -1;
      visited[i] = 0;
   }
   key[start] = 0;
   parent[start] = start;
   for(int count = 0; count < n; count++) {
      min = INT_MAX;
      u = -1;
      for(int v = 0; v < n; v++){
         if(!visited[v] && key[v] < min){
            min = key[v];
            u = v;
         }
      }
      if(u == -1)
         break;
      visited[u] = 1;
      if(u == end)
         break;
      for(int v = 0; v < n; v++) {
         if(!visited[v] && am[u][v] != 0 && key[u] != INT_MAX && am[u][v] + key[u] < key[v]){
            key[v] = am[u][v] + key[u];
            parent[v] = u;
         }
      }
  }
  if(key[end] == INT_MAX){
     printf("No path exists\n");
  }
  else {
     u = end;
     while(parent[u] != u) {
        printf("%d <- ", u);
        u = parent[u];
     }
     printf("%d\n", start);
     printf("Shortest distance: %d\n", key[end]);
  }
}
int main() {
   int x, y, start, end, weight;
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
      printf("Enter the ending node: ");
      scanf("%d", &end);
        if(start >= 0 && start < n && end >= 0 && end < n)
           break;
    }
    dijkstra(start, end, am);

    return 0;

}
