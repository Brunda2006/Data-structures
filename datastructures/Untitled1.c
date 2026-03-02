//Singly Linked List
#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};

typedef struct node NODE;
NODE *head=NULL;

void insertatend(NODE** head,int n)
{
		NODE *temp=(NODE*)malloc(sizeof(NODE));
		temp->data=n;
		temp->next=NULL;
	NODE *t;
	temp->data=n;
	temp->next=NULL;
	if(*head==NULL)
	{
	    	*head=temp;
	}
	else
	{
		*t=*head;
		while(t->next!=NULL)
		t=t->next;
		t->next=temp;
	}
}
void display(NODE *head){
	NODE *ptr=head;
	while(ptr!=NULL){
		printf("%d->",ptr->data);
	}
}
int main(){
    insertatend(&head,12);
	insertatend(&head,78);
	display(head);	
}


























