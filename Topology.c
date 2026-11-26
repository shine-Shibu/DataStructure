#include<stdio.h>
int main()
{
    int n,e,i,j,u,v;
    int a[10][10] = {0};
    int indegree[10] = {0};
    int queue[10],front= 0,rear = 0;
    printf("enter the number of vertices");
    scanf("%d",&n);
    printf("NUmber of edges");
    scanf("%d",&e);
    printf("enter the edges(u,v:\n)");
    for(i=0;i<e;i++)
    {
        scanf("%d %d",&u,&v);
        a[u][v] = 1;
        indegree[v]++;

    }
    for(i=0;i<n;i++)
    {
        if(indegree[i] == 0)
        queue[rear++] = i;

    }
    printf("Topolgical sort");
    while(front < rear)
    {
        u = queue[front++];
        printf("%d",u);
        for (j=0;j<n;j++)
        {
            if(a[u][j] == 1)
            {
                indegree[j]--;
                if(indegree[j] == 0)
                {
                    queue[rear++] = j;
                }
            }
        }
    }
    return 0;
}
