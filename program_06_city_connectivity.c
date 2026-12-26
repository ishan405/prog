#include <stdio.h>

int a[10][10], visited[10], n;

void DFS(int v)
{
    int i;
    printf("%d ", v);

    visited[v] = 1;

    for(i = 0; i < n; i++)
        if(a[v][i] && !visited[i])
            DFS(i);
}

void BFS(int v)
{
    int q[10], front = 0, rear = 0, i;

    for(i = 0; i < n; i++)
        visited[i] = 0;

    q[rear++] = v;
    visited[v] = 1;

    while(front < rear)
    {
        v = q[front++];
        printf("%d ", v);

        for(i = 0; i < n; i++)
            if(a[v][i] && !visited[i])
            {
                q[rear++] = i;
                visited[i] = 1;
            }
    }
}

int main()
{
    int i, j, start;

    printf("Enter number of cities: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter starting city (0 to %d): ", n-1);
    scanf("%d", &start);

    printf("DFS: ");
    for(i = 0; i < n; i++)
        visited[i] = 0;
    DFS(start);

    printf("\\nBFS: ");
    BFS(start);

    return 0;
}
