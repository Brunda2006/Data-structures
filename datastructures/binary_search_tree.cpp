//Binary Search tree implementation
#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *left,*right;
};
typedef struct node NODE;
NODE *root=NULL;
NODE *create();
void insert();
NODE *remove();
void traverse(NODE*);
NODE findpredecessor(NODE);
NODE *create()
{
	NODE *temp=(NODE*)malloc(sizeof(NODE));
	printf("Enter data:");
	scanf("%d",&temp->data);
	temp->left=temp->right=NULL;
	return temp;
}
void insert()
{
	NODE *temp=create();
	if(root==NULL)
	root=temp;
	else
	{
		NODE *t=root,*ptr=root;
		while(temp!=NULL)
		{
			ptr=temp;
			if(temp->data<t->data)
			t=t->left;
			else
			t=t->right;
		}
		if(temp->data<ptr->data)
		ptr->left=temp;
		else
		ptr->right=temp;
	}
}
NODE *findpredecessor(NODE *t)
{
	int l;
	NODE *p=t,*ptr=t;
	while(p->right!=NULL)
	{
		ptr=p;
		p=p->right;
	}
	if(p->left!=NULL)
	{
		ptr->right=p->left;
	}
	else
	{
		ptr->right=NULL;
	}
	return p;
}
NODE *remove()
{
	if(root==NULL)
	printf("Tree is empty\n");
	else
	{
		NODE *temp=root,*ptr=root;
		int data;
		printf("Enter data to delete:");
		scanf("%d",&data);
		if(temp->left==NULL&&temp->right==NULL)
		{
			root=NULL;
			printf("%d is removed\n",temp->data);
			free(temp);
		
		}
		while(temp->left!=NULL||temp->right!=NULL)
		{
			if(data==temp->data)
			break;
			else if(data<temp->data)
			{
				ptr=temp;
				temp=temp->left;
			}
			else
			{
				ptr=temp;
				temp=temp->right;
			}
		}
		if(temp->left==NULL&&temp->right==NULL)
		{
			if(ptr->left==temp)
			ptr->left=NULL;
			else
			ptr->right=NULL;
			printf("%d is removed\n",temp->data);
			free(temp);
		}
		else if(temp->left!=NULL&&temp->right==NULL)
		{
			if(ptr->left==temp)
			ptr->left=temp->left;
			else
			ptr->right=temp->left;
			printf("%d is removed\n",temp->data);
			free(temp);
		}
		else if(temp->left==NULL&&temp->right!=NULL)
		{
			if(ptr->left==temp)
			ptr->left=temp->right;
			else
			ptr->right=temp->right;
			printf("%d is removed\n",temp->data);
			free(temp);
		}
		else
		{
			NODE *p=findpredecessor(temp->left);
			int t=p->data;
			p->data=temp->data;
			temp->data=t;
			printf("%d is removed\n",p->data);
			free(p);
		}
	}
}

void traverse(NODE *t)
{
	if(t!=NULL)
	{
		traverse(t->left);
		traverse(t->right);
		printf("%d\t",t->data);
	}
}
int main()
{
	int ch;
	do
	{
		printf("1.insert\n2.traverse\n3.delete\nEnter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:insert();
				   break;
			case 2:if(root==NULL)
				   printf("Tree is empty");
				   else
				   traverse(root);
				   printf("\n");
				   break;
			case 3:remove();
				   break;
			default:exit(0);
		}
	}while(1);
}

