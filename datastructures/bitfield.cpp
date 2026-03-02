#include<stdio.h>
struct student{
	int dd:6;
	int mon:5;
	int year:15;
}s1;
int main(){
	printf("%d",sizeof(struct student));
//	struct student s1 ={
//		8,2,2007
//	};
//	printf("%d %d %d",s1.dd,s1.mon,s1.year);
}
