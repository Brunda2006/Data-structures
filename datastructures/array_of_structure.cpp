#include<stdio.h>
struct student{
	int id;
	float per;
}s[3];
int main()
{
	int i;
	for(i=0;i<3;i++)
	{
	//	printf("enter id:");
			
		scanf("%d",&s[i].id);
    //	printf("enter percentage\n");
		scanf("%f",&s[i].per);
	}
	for(i=0;i<3;i++)
	{
		printf("%d-->%.2f\n",s[i].id,s[i].per);
	}
}
