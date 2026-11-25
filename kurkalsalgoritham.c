
#include <stdio.h>

int parent[10];

int find(int i)
{
    while (parent[i] != i)
        i = parent[i];

    return i;
}

int main()
{
    int n, e, i, j;
    int u[20], v[20], w[20];
    int cost = 0, count = 0;
    int a, b, temp;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    for (i = 0; i < e; i++)
    {
        printf("Enter u, v and weight: ");
        scanf("%d%d%d", &u[i], &v[i], &w[i]);
    }

    for (i = 0; i < n; i++)
        parent[i] = i;

    for (i = 0; i < e - 1; i++)
    {
        for (j = 0; j < e - i - 1; j++)
        {
            if (w[j] > w[j + 1])
            {
                temp = w[j]; // weight = w
                w[j] = w[j + 1];
                w[j + 1] = temp;

                temp = u[j];  // u=staring vertex
                u[j] = u[j + 1];
                u[j + 1] = temp;

                temp = v[j];   // ending vertex
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }
          
    printf("\nMinimum Spanning Tree:\n");
    for (i = 0; i < e; i++)
    {
        a = find(u[i]);
        b = find(v[i]);
        if (a != b)
        {
            printf("%d - %d : %d\n", u[i], v[i], w[i]);

            parent[a] = b;
            cost += w[i];
            count++;
            if (count == n - 1)
                break;
        }
    }
    printf("Minimum Cost = %d", cost);
    return 0;
}


