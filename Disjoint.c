#include<stdio.h>
#include<stdlib.h>
#define MAX 100

int Parent[MAX];
int n=0;

void create()
{
 int i;
 printf("enter the number of elements:/n");
 scanf("%d",&n);
 for(i=0;i<n;i++)
  {
   Parent[i]=i;
   }
 printf("Disjoint set Created/n");
}

int find(int x)
{
 if(Parent[x]==x)
   return x;
 return find(Parent[x]);
 }
 void Union(int a ,int b)
 {
 
  int A = find(a);
  int B = find(b);
  if (a==b)
  {
   printf("both elements are in same set");
   }
   else
   {
   Parent[B]=A;
   printf("union completed sucessfully");
   }
 }
 void display()
	 {
	 int i;
	 printf("elememt set represemtation/n");
	 for(i=0;i<n;i++){
	 printf("%d/t%d/n",i,find(i));
	}
	}
int main()
{
 int choice,a,b;
  do{
	printf("Disjoint set\n");
	printf("\n1.create\n");
	printf("2.find\n");
	printf("3.union\n");
	printf("4.display\n");
	printf("5.exit\n");
	printf("enter the chioice");
	scanf("%d",&choice);
	switch(choice){
   case 1:
	 create();
	 break;
   case 2:
	 if(n==0);{
	 printf("create the set first\n");
	 break;
	 }
	 printf("enter the element to find 0-%d",n-1);
	 scanf("%d",&a);
	 if(a<0 || a>=n){
	 printf("invalid element");
          }
          else{
          printf("set representation=%d\n",find(a));
          }
          break;
    case 3:
          if(n==0)
          {
	  printf("create the set first\n");
	  break;
	  }
	  printf("enter two elements  0-%d",n-1);
	  scanf("%d%d",&a,&b);
	  if(a<0 || a>=n)
	  {
	  printf("invalid element");
          }
          else{
           Union(a,b);
          }
          break;
    case 4:
	     if(n==0)
	      {
		printf("create the set first\n");
		break;
	      }
	      else{
		 display();
		 break;
		}
   case 5:
	     {
	      printf("program terminate");
	     }
	     break;
	    {
	    default:
	      printf("invalid choice");
	    }
	    }
  }while(choice!=5);
    return 0;
	  
	  }
	  
          
          
	 
	 
          	 
 
 

















 
 
 
  
    
 
