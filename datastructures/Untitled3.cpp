#include<stdio.h>
#include<stdlib.h>
#define size 5;
void push();
void pop();
int top=-1;
int s[size];
void push()
{
	if(top==size-1){
		printf("full");
	}
	else{
		scanf("%d",s[top]);
		top++;
	}
}
void pop()
{
	if(top==-1){
		printf("empty");
	}
	else{
		top--;
	}
}
