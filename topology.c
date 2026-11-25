#include<stdio.h>
int a[10][10],indegree[10],queue[10];
int n;
  
void create(){
	int i,j;
	printf("enter the number of vertices");
	scanf("%d",&n);
	printf("enter the adjacency methrix");
	for(i=0;i<n;i++)
	{
	for(j=0;j<n;j++)
	{
	scanf("%d",&a[i][j]);
	}
	}
	}

void topological()
 {
  int i,j,v;
	int front =0,rear=-1,count=0;
	for(i=0;i<n;i++)
	indegree[i]=0;
	for(i=0;i<n;i++)
		{
		 for (j=0;j<n;j++)
			{
			 if(a[i][j]==1)
				 {
				 indegree[j]++;
				}
			}
		}
	for (i=0;i<n;i++)
	{
	if(indegree[i]==0)
	{
	queue[++rear]==i;
	}
	}
	printf("topological sorting");
		while(front<=rear)
		{
		int v=queue[front++];
		printf("%d",v);
		count++;
		for(i=0;i<n;i++)
			{
			if (a[v][i]==1)
				{
				indegree[i]--;
				if (indegree[i]==0)
					{
					queue[++rear]==i;
					}
				}
			}
		}
		if(count!= n){

	printf("topological  sorting not possible");
	}
	printf("\n");
	}										

	
 int main()
	{
	 int choice;
	 while(1)
	 {
	  printf("\n 1.create graph ");
	  printf("\n 2.topologicalsorting");
	  printf("\n 3.Exit");
	  printf("\n enter your choice");
	  scanf("%d",&choice);
	  switch(choice)
		{
		case 1:create();
			 break;
		case 2 :topological();
			 break;
		case 3: return 0;
		
		default:
		printf("invalid choice");
		}
	     }
   return 0;
}               
       


