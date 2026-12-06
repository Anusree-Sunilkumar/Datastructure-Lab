#include <stdio.h>

int graph[10][10];
int visited[10] = {0};
int n, count = 0;//count is how many vertices have been printed

void DFS(int v)
{
    int i;

    visited[v] = 1;//marking 1st vertex as visited

    if(count == 0)//means it is the first vertex to print
        printf("%d", v);
    else
        printf(" -> %d", v);//else print an arrow before vertex is printed

    count++;

    for(i = 0; i < n; i++)
    {
        if(graph[v][i] == 1 && visited[i] == 0)//checks if any adjacent node exist and if it is not visited
        {
            DFS(i);//call for that adjacent node
        }
    }
}

int main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);//to start from a specific vertex

    printf("DFS Path: ");
    DFS(start);

    return 0;
}