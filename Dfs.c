#include<stdio.h>
#define MAX 20
int adj[MAX][MAX];
int visited[MAX];
 int n;
 void createGraph()
 {
	 int i,j;
	 printf("enter the number of vertices:\n");
	 scanf("%d",&n);
	 printf("enter the adjanecy matrix\n");
	 for(i=0;i<n;i++)
	 {
		 for(j=0;j<n;j++)
		 {
		 scanf("%d",&adj[i][j]);
		 }
}
printf("grapgh created suessfully\n");
}
void DFS(int v)
	{
	int i;
	visited[v]=1;
	printf("%d",v+1);
	for(i=0;i<n;i++)
		{
		if(adj[v][i]==1 && visited[i]==0)
			{
			DFS(i);
			}
		}
}
	void performDFS(){
	int start,i;
		if(n<=0){
		printf("created the graph first\n");
		return;
		}
		printf("enter the strating vertex (1 to %d)\n",n);
		scanf("%d",&start);
		if(start<1 || start>n)
			{
			printf("invalis starting vertex\n");
			return;
			}
		for(i=0;i<n;i++)
			{
			visited[i]=0;
			}
		printf("DFS TRAVERSAL\n");
		DFS(start-1);
		printf("/n");
		}
	int main(){
	int choice;
	n=0;
		do{
		printf("DFS Algoritham\n1.Create\n2.performDFS\n3.exit\nenter your choice\n");
		scanf("%d",&choice);
			switch(choice){
			case 1:
			      createGraph();
			       break;
			case 2:
			      performDFS();
			      break;
			case 3:
			   printf("exit\n");
			   break;
			default:
			printf("invalid option");
			}
		}
	while(choice!=3);
	return 0;
	}
        
      
