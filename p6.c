#include <stdio.h>
#define MAX 10

int graph[MAX][MAX], visited[MAX], n;

void DFS(int city)
{
    int i;
    visited[city] = 1;
    printf("%d ", city);
    for(i = 0; i < n; i++)
        if(graph[city][i] == 1 && visited[i] == 0)
            DFS(i);
}

void BFS(int start)
{
    int queue[MAX], front = 0, rear = 0, i;
    for(i = 0; i < n; i++)
        visited[i] = 0;

    queue[rear++] = start;
    visited[start] = 1;

    while(front < rear)
    {
        int city = queue[front++];
        printf("%d ", city);
        for(i = 0; i < n; i++)
            if(graph[city][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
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
            scanf("%d", &graph[i][j]);

    printf("Enter starting city: ");
    scanf("%d", &start);
    for(i = 0; i < n; i++)
        visited[i] = 0;

    printf("\\nCities reachable using DFS: ");
    DFS(start);
    printf("\\nCities reachable using BFS: ");
    BFS(start);
    return 0;
}
