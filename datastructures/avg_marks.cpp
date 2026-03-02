#include<stdio.h>
struct student{
	char name[100];
	int marks;
};
int main()
{
	int n,i,total=0;
	printf("enter number of students:");
	scanf("%d",&n);
	struct student s[n];
	for(i=0;i<n;i++)
	{
		printf("enter student name:");
		scanf("%s",s[i].name);
		printf("enter marks:");
		scanf("%d",&s[i].marks);
		total=total+s[i].marks;
	}
	float avg=total/n;
	printf("Average :%.2f",avg);
	return 0;
}
