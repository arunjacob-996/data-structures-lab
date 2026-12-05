#include <stdio.h>

#define MAX 100

static int n;

static void bfs(int curr, int am[][MAX], int visited[]) {
    int queue[MAX], front = 0, rear = 0;
    queue[rear++] = curr;
    visited[curr] = 1;
    while (front < rear) {
        curr = queue[front++];
        printf("%d ", curr);
        for (int j = 0; j < n; j++) {
            if (am[curr][j] == 1 && visited[j] == 0) {
                queue[rear++] = j;
                visited[j] = 1;
            }
        }
    }
}

int main(void) {
    int am[MAX][MAX] = {{0}}, visited[MAX] = {0};
    int x, y, start;
    char ch;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) return 1;
    do {
        printf("Enter the start node: ");
        scanf("%d", &x);
        printf("Enter the end node: ");
        scanf("%d", &y);
        if (x < 0 || x >= n || y < 0 || y >= n) {
            printf("Enter a valid node\n");
        } else {
            am[x][y] = 1;
            am[y][x] = 1;
        }
        printf("\nDo you want to continue?(y/n): ");
        scanf(" %c", &ch);
    } while (ch == 'y' || ch == 'Y');
    do {
        printf("Enter the starting node: ");
        scanf("%d", &start);
    } while (start < 0 || start >= n);
    bfs(start, am, visited);
    printf("\n");
    return 0;
}
