#include<stdio.h>
#include<stdlib.h>
#define MAX 5
void pop();
void push();
void peek();
void display();
int stack[MAX],top=-1,count=0;
void push()
{
	if(top==MAX-1)
	{
		printf("stack is overflow");
	}
	else{
		top++;
		scanf("%d",&stack[top]);
		
		count++;
	}
}
void pop()
{
	if(top==-1)
	{
		printf("srack is underflow");
	}
	else{
		printf("removed elememt %d",stack[top]);
		top--;
		count--;
	}
}
void peek()
{
	printf("%d",stack[top]);
}
void display()
{
	int i;
     for(i=top;i>=0;i--)
     {
     	printf("%d",stack[i]);
	 }
}
int main()
{
	int ch;
	do
	{
		printf("1.push,2.pop,3.peek,4.display,5.count");
		scanf("%d",&ch);
		switch(ch){
			case 1:push();
			      break;
		    case 2:pop();
		    break;
		    case 3:peek();
		    break;
		    case 4:display();
		    break;
		    case 5:printf("%d",count);
		    break;
		    default :exit(0);
		}
	}
	while(1);
}




















