#include<stdio.h>
#include<string.h>
union student{
	int id;
	char name[50];
	float per;
}s1;
int main()
{
	s1.id=123;
	printf("%d\n",s1.id);
	strcpy(s1.name,"brunda");
	printf("%s\n",s1.name);
	s1.per=98.9;
	printf("%.2f\n",s1.per);
	return 0;
}

