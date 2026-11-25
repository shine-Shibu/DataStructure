#include <stdio.h> 
#define INF 999
int main()
{
    int n, i, j, u, v;
    int cost[10][10];
    int visited[10] = {0};
    int min, mincost = 0;
    int edges = 0;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j] );
            if(cost[i][j] == 0) 
             cost[i][j] = INF;  // assiging o as INF(means if  x and y are vertex and edges b/t x and y is 0 to avoid counting this we use  INF
        }
    }

    visited[0] = 1; // assign first visited vertex as 1

    printf("\nEdges in Minimum Spanning Tree:\n");

    while(edges < n - 1)
    {
        min = INF; // reset min for each iteration

        for(i = 0; i < n; i++)   // start checking each vertex
        {
            if(visited[i])  // check whether the vertex is already visited
            { 
                for(j = 0; j < n; j++)
                {
                    if(!visited[j] && cost[i][j] < min) // We find the minimum-cost edge between an already visited vertex and a vertex that has NOT yet been visited.
                    {
                        min = cost[i][j]; // store in cost b/w i and j in min
                        u = i; //store the starting vertex  in variable u.
                        v = j;
                    }
                }
            }
        }
 
        if(min == INF)
        {
            printf("Graph is disconnected!\n");
            return 0;
        }

        printf("%d - %d : %d\n", u, v, min);

        mincost += min; // addding pervious min cast and new edge cost 
        visited[v] = 1; // store the ending vertex
        edges++; 
    }

    printf("\nMinimum cost = %d\n", mincost);

    return 0;
}
