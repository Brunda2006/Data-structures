#include<stdio.h>
int main()
{
	struct node
	{
		int data;
		struct node *add;
	}
	a,b,c,*temp;
	scanf("%d",&a.data);
	a.add=&b;
	scanf("%d",&b.data);
	b.add=&c;
	scanf("%d",&c.data);
	c.add=NULL;
	temp=&a;
	while(temp!=NULL)
	{
		printf("%d->",temp->data);
		temp=temp->add;
		}	
		return 0;
}
