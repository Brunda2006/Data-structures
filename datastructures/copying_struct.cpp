#include<stdio.h>
struct student{
	int id;
	char name[100];
	int marks;
};
int main()
{
	struct student s1={123, "brunda",98};
	struct student s2;
	s2=s1;
	printf("%d\n",s2.id);
	printf("%s\n",s2.name);
	printf("%d",s2.marks);
	
}
	
