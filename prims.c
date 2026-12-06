#include <stdio.h>

int main()
{
    int n, i, j, min, u, v;
    int cost[10][10], visited[10] = {0};
    int total = 0, edges = 1;//since we start from one vertice one edge will be created is obvious

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)//if we enter cost as 0 it means the edge doesnt exist
                cost[i][j] = 999;//so we give a large number so that the prims wont select that edge
        }
    }

    visited[0] = 1;//set 0 as starting

    while(edges < n)//mst would have n-1 edges
    {
        min = 999;

        for(i = 0; i < n; i++)
        {
            if(visited[i])//if node is visited
            {
                for(j = 0; j < n; j++)//checking neighbours
                {
                    if(!visited[j] && cost[i][j] < min)//neighbours is not visisted and cost is less for neighbour
                    {
                        min = cost[i][j];//change the min value
                        u = i;
                        v = j;//destiantion vertex,next step start from here
                    }
                }
            }
        }

        printf("%d - %d : %d\n", u, v, min);

        total = total + min;
        visited[v] = 1;//since we visited the destination vertex mark it as visited
        edges++;//this is the while increment
    }

    printf("Minimum cost = %d", total);

    return 0;
}