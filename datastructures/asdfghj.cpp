#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int data;
	struct node *prev;
	struct node *next;
}NODE;
NODE *head=NULL;
NODE *create();
void insertatbegin();
void insertatend();
void insertatanywhere();
void deleteatbegin();
void deleteatend();
void deleteatanywhere();
void traverse();
void reverse();
int size=0;
NODE *create()
{
	NODE *temp=(NODE*)malloc(sizeof(NODE));
	int n;
	scanf("%d",temp->data);
	temp->next=NULL;
	temp->prev=NULL;
	size++;
	return temp;
}
void insertatbegin()
{
   NODE *temp=create();
   if(head==NULL){
   	head=temp;
   }
  else{
  	temp->next=head;
  	head->prev=temp;
  	head=temp;
  }
}
void insertatend()
{
	NODE *temp=create(),*t;
	if(head==NULL)
	{
		teamp=head;
	}
	else{
		t=head;
		while(t->next!=NULL)
		{
			t=t->next;
		}
		t->next=temp;
		temp->prev=t;
	}
}
void insertatanywhere()
{
	
	int p,l=0;
	scanf("%d",&l);
	if(size==1)
	{
		insertatbegin();
	}
	else if(p==size+1){
		insertatend();
	}
	else if(head==NULL)
	{
		printf("no position");
	}
	else if(p>size){
		printf("no position");
	}
	else{
	NODE *temp=create(),*t,*pr;
	t=pr=head;
	while(t->next!=NULL)
	{
		l++;
		if(p==l){
			break;
		}
		pr=t;
		t=t->next;
		}
		pr->next=temp;
		t->prev=temp;
		temp->prev=t->prev;;
		temp->next=t;
	}
}
void deleteatbegin()
{
	NODE *temp;
	if(head==NULL)
	{
		printf("no pos");
	}
	else if{
		temp=head;
		head=head->next;
		free(temp);
		size--;
	}
}
void deleteatend()
{
	NODE *temp;
	if(head==NULL)
	{
		printf("no pos");
	}
	else{
	  temp=head;
	  while(temp->next!=NULL)
	  {
	  	temp=temp->next
		  }
		  temp->prev->next=NULL;	
		  temp->prev=NULL;
		  free(temp); 
	}
}
void deleteatanywhere
























