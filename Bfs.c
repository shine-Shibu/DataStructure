#include<stdio.h>
#define MAX 20
int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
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
  printf("graph Created sucessfull");
 }
 
void BFS(int start)
  {
   int i,front=0,rear=-1,v;
   for(i=0;i<n;i++){
   visited[i]=0;
   }
   visited[start]=1;
   queue[++rear]=start;
   printf("BFS Traversal");
   while(front<=rear){
   v=queue[front++];
   printf("%d",v+1);
   for(i=0;i<n;i++){
   if(adj[v][i]==1 && visited[i]==0)
   {
   visited[i]=1;
   queue[++rear]=i;
   }
   }
   }
   printf("/n");
  }
  
 void performBFS()
 {
   int start;
   if(n<=0){
         printf("Create the graph first\n");
   return;
   }
     printf("Enter the starting vertex(1 to %d)\n",n);
     scanf("%d",&start);
  if(start<1 || start>n){
	printf("invaliD starting index\n");
	return;
	}
	BFS(start-1);
	printf("/n");
	}
		
	int main(){
	int choice;
	n=0;
		do{
		printf("BFS Algoritham\n1.Create\n2.performBFS\n3.exit\nenter your choice\n");
		scanf("%d",&choice);
			switch(choice){
			case 1:
			      createGraph();
			       break;
			case 2:
			     performBFS();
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
           
	  
	  
	  

        
      
