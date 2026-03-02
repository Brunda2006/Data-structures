#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *left,*right;
};
struct node* create(int value){
	struct node*newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=value;
	newnode->left=newnode->right=NULL;
	return newnode;
}
struct node* insert(struct node* root,int value){
	if(root==NULL){
		return create(value);
	}
	if(value<root->data){
		root->left=insert(root->left,value);
	}
	else if(value>root->data){
		root->right=insert(root->right,value);
	}
	return root;
}
struct node*min(struct node*root){
	while(root->left!=NULL){
		root=root->left;
	}
	return root;
}
struct node* delete(struct node* root,int value){
	if(root==NULL){
		return root;
	}
	if(value<root->data){
		root->left=delete(root->left,value);
	}
	else if(value>root->data){
		root->right=delete(root->right,value);
	}
	else {
		if(root->left==NULL){
			struct node* temp=root->right;
			free(root);
			return temp;
		}
		else if(root->right==NULL){
				struct node* temp=root->left;
			free(root);
			return temp;
		}
			struct node* temp=min(root->right);
			root->data=temp->data;
			root->right=delete(root->right,temp->data);
	}
	return root;
void traverse(struct node*root){
	if(root!=NULL)
	root=root->left;
	printf("%d",root->data);
	root=root->right;
}
int main(){
	struct node*root=NULL;
	int ch,value;
	while(1){
		printf("1.insert,2.delete,3.traverse");
		printf("enter choice");
		scanf("%d",&ch);
		switch(ch){
			case 1:scanf("%d",&value);
			        insert(root,value);
			        break;
		    case 2:scanf("%d",&value);
		           delete(root,value);
		            break;
		     case 3:traverse(root);
		             break;
		    default:exit(0);
		}
	}
return 0;
}
























