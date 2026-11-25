#include <stdio.h>
int parent[10];
int find(int i)
{
    while(parent[i] != i)
        i = parent[i];
    return i;
}
void unionSet(int a, int b)
{
    parent[a] = b;
}
int main()
{
    int n, e, i, j, u[20], v[20], w[20];
    int cost = 0, count = 0, ch, t;
    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &e);
    for(i = 0; i < e; i++)
    {
        printf("Enter u, v, weight: ");
        scanf("%d%d%d", &u[i], &v[i], &w[i]);
    }
    do
    {
        printf("\n1. Kruskal Algorithm");
        printf("\n2. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);
        switch(ch)
        {
            case 1:
                // Sort edges
                for(i = 0; i < e-1; i++)
                {
                    for(j = 0; j < e-i-1; j++)
                    {
                        if(w[j] > w[j+1])
                        {
                            t=w[j]; w[j]=w[j+1]; w[j+1]=t;
                            t=u[j]; u[j]=u[j+1]; u[j+1]=t;
                            t=v[j]; v[j]=v[j+1]; v[j+1]=t;
                        }
                    }
                }
                for(i = 0; i < n; i++)
                    parent[i] = i;
                cost = 0;
                count = 0;
                printf("\nMST Edges:\n");
                for(i = 0; i < e && count < n-1; i++)
                {
                    int a = find(u[i]);
                    int b = find(v[i]);
                    if(a != b)
                    {
                        printf("%d - %d = %d\n",
                               u[i], v[i], w[i]);
                        cost += w[i];
                        unionSet(a, b);
                        count++;
                    }
                }
                if(count == n-1)
                    printf("Minimum Cost = %d\n", cost);
                else
                    printf("MST does not exist\n");
                break;
            case 2:
               printf("Exit");
                break;
            default:
                printf("Invalid choice");
        }
    } while(ch != 2);
    return 0;
}


