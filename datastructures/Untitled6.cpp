#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int data;
	strucg node *next;
}NODE;
NODE *top=NULL;
void push()
{
	NODE *temp=(NODE*)malloc(sizeof(NODE));
	if(top==NULL){
		top=temp;
	}
	else{
		temp->next=top;
		top=temp;
	}
}
void pop()
{
	if(top==NULL)
	{
		printf("empty");
	}
	else{
		NODE *temp;
		temp=top;
		top=top->next;
		free(temp);
	}
}
