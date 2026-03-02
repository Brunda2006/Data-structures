#include<stdio.h>
#include<stdlib.h>
#define size 5
void enq();
void deq();
int q[size];
int front=-1,rear=-1,ele;
void enq(){
	if(front==size-1){
		printf("full");
	}
	else{
		scanf("%d",&ele);
		if(front==-1){
			front++;
		}
		q[rear]=ele;
		rear++;
	}
}
void deq(){
	if(front==-1||front>rear)
	{
		printf("empty");
	}
	else{
		ele=q[front];
		front++;
	}
}




























