#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *left,*right;

};
struct node* insert(struct node*root,int x){
        if(root==NULL){
        root = (struct node*)malloc(sizeof(struct node));
        root->data=x;
        root->left = NULL;
        root-> right = NULL;
        }
    else if(x<root->data)
    root->left = insert(root->left,x);
    else if(x>root->data)
    root->right = insert(root->right,x);
    return root;  
}
void inorder(struct node *root){
    if(root != NULL){
        inorder(root->left);
        printf("%d",root->data);
        inorder(root->right);
}
}
void preorder(struct node *root){
    if(root !=NULL){
        printf("%d",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct node *root){
    if(root!= NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d",root->data);

    }
}
int main(){
    struct node *root =NULL;
    int ch,x;
    while(1){
        printf("\n1.insert\n2.Inorder\n3.preorder\n4.postorder\n5.exit");
        printf("enter your choice:");
        scanf("%d",&ch);
        switch(ch){
        case 1:
             printf("enter value");
             scanf("%d",&x);
             root = insert(root,x);
             break;
        case 2:
             printf("inorder\n");
             inorder(root);
             printf("/n");
             break;
        case 3:
             printf("preorder\n");
             preorder(root);
             printf("/n");
             break;
        case 4:
              printf("postorder\n");
              postorder(root);
              printf("/n");
              break;
        case 5:
              exit(0);
        default:
              printf("invalid choice");

    }
}
return 0;
}
