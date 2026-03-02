  #include<stdio.h>
#include<string.h>
struct dob{
	int d;
	int m;
	int y;
};
struct student{
	int id;
	char name[100];
	struct dob a;
}s1;
int main()
{
	s1.id=123;
	strcpy(s1.name,"brunda");
	s1.a.d=11;
	s1.a.m=07;
	s1.a.y=2006;
	printf("%d\n%s\n",s1.id,s1.name);
	printf("%d-%d-%d",s1.a.d,s1.a.m,s1.a.y);
}
