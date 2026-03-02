#include<stdio.h>
struct student{
	char name[50];
	int marks;
};
int main()
{
	int i,n,total=0;
	float avg;
	printf("enter number of students:");
	scanf("%d",&n);
	struct student s[n];
	for(i=0;i<n;i++)
	{	
	    printf("enter name:");
		scanf("%s",s[i].name);
		printf("enter marks:");
		scanf("%d",&s[i].marks);
		total=total+s[i].marks;
	}
	avg=total/n;
	for(i=0;i<n;i++)
	{
	  printf("%s--->%d\n",s[i].name,s[i].marks);
	}
	printf("Average:%.2f",avg);
}
