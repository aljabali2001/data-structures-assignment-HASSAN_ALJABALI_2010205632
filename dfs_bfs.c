#include <stdio.h>
#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = 0, rear = -1;
int n;


void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);

    for(int i = 0; i < n; i++) {
        if(graph[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}


void bfs(int start) {
    for(int i = 0; i < n; i++)
        visited[i] = 0;

    front = 0;
    rear = -1;

    queue[++rear] = start;
    visited[start] = 1;

    while(front <= rear) {
        int v = queue[front++];
        printf("%d ", v);

        for(int i = 0; i < n; i++) {
            if(graph[v][i] == 1 && !visited[i]) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nDFS traversal: ");
    dfs(start);

    printf("\nBFS traversal: ");
    bfs(start);

    printf("\n");

    return 0;
}