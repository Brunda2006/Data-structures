#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
typedef struct node NODE;
void  insertatbegin(int);
NODE *head=NULL;
NODE *create()
{
	NODE *temp=(NODE*)malloc(sizeof(NODE));
	return temp;
}
void insertatbegin(int n){
	NODE *temp=create();
	temp->data=n;
	if(head==NULL)
	{
		temp=head;
		head->next =NULL;
	}
	else{
	 temp->next=head;
	 head=temp;	
	}
}


