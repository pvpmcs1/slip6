// Slip6-a

#include <stdio.h>

#define MAX 10
#define INF 9999

int main()
{
    int n, i, j, min, u, v;
    int cost[MAX][MAX];
    int visited[MAX] = {0};
    int mincost = 0, edges = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    visited[0] = 1;

    printf("\nEdges in Minimum Cost Spanning Tree:\n");

    while(edges < n)
    {
        min = INF;

        for(i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(j = 0; j < n; j++)
                {
                    if(!visited[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        printf("%d -> %d  Cost = %d\n", u, v, min);

        mincost += min;
        visited[v] = 1;
        edges++;
    }

    printf("\nMinimum Cost = %d\n", mincost);

    return 0;
}

/*Enter number of vertices: 4
Enter cost adjacency matrix:
0 2 0 6
2 0 3 8
0 3 0 0
6 8 0 0

Edges in Minimum Cost Spanning Tree:
0 -> 1  Cost = 2
1 -> 2  Cost = 3
0 -> 3  Cost = 6

Minimum Cost = 11 */