#include <stdio.h>

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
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

int main() {
    int clusters = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nClusters in the graph:\n");

    for(int i = 0; i < n; i++) {
        if(!visited[i]) {
            clusters++;
            printf("Cluster %d: ", clusters);
            dfs(i);
            printf("\n");
        }
    }

    printf("\nTotal number of clusters: %d\n", clusters);

    return 0;
}