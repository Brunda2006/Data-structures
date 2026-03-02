#include<stdio.h>
#include<stdlib.h>
#define size 5
void enq();
void deq();
void display();
int front=-1,rear=-1,ele,queue[size];
void enq()
{
	if(rear==size-1)
	{
		printf("full");
	}
	else{
		scanf("%d",&ele);
		if(front==-1){
			front=0;
		}
		rear++;
		queue[rear]=ele;
	}
}
void deq()
{
	if(front==-1||front>rear)
	{
		printf("empty");
	}
	else{
		ele=queue[front];
		front++;
	}
}
void display()
{
	int i;
	for(i=front;i>=rear;i++)
	{
		printf("%d",queue[i]);
	}
}
int main()
{
	int ch;

	while(1){
		printf("1.enq,2.deq,3.display");
			scanf("%d",&ch);
		switch(ch)
		{
			case 1:enq();
			case 2:deq();
			case 3:display();
			   case 4: exit(0);
            default: printf("Invalid choice\n");
		}
	}
}
















