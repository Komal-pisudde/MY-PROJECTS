
#include <stdio.h>
#include <string.h>

#define MAX 100

int adj[MAX][MAX], visited[MAX], V, E;

void dfs(int u)
{
    visited[u] = 1;
    printf("%d ", u);

    for (int v = 0; v < V; v++)
    {
        if (adj[u][v] && !visited[v])
            dfs(v);
    }
}

int main()
{
    int u, v, src;

    printf("Enter vertices and edges: ");
    scanf("%d %d", &V, &E);

    memset(adj, 0, sizeof(adj));
    memset(visited, 0, sizeof(visited));

    printf("Enter %d edges (u v):\n", E);

    for (int i = 0; i < E; i++)
    {
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }

    printf("Enter source node: ");
    scanf("%d", &src);

    printf("DFS Traversal from node %d: ", src);
    dfs(src);

    printf("\n");
    return 0;
}
