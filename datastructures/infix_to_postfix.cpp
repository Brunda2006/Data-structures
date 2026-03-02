//infix to postfix
#include<stdio.h>
#include<ctype.h>
#include<string.h>
#include<stdlib.h>
#define MAX 20
int top=-1;
int stack[MAX];
int prec(char);
void push(char);
char pop();
char peek();
void infixtopostfix(char *ex);
int prec(char ch)
{
	switch(ch){
	
	case'+':
	case'-':return 1;
	case'*':
	case'/':
	case'%':return 2;
	case'^':return 3;
	default:return 0;
}
}
void push(char ch){
	top++;
	stack[top]=ch;
}
char pop(){
 return stack[top--];
}
char peek(){
	return stack[top];
}
void infixtopostfix(char *ex)
{
	char postfix[MAX];
	int n=strlen(ex),i,j=0;
	for(i=0;ex[i]!='\0';i++)
	{
		if(ex[i]=='('||ex[i]==')'||isalnum(ex[i])||ex[i]=='+'||ex[i]=='-'||ex[i]=='*'||ex[i]=='/'||ex[i]=='%'||ex[i]=='^')
		{
			if(isalnum(ex[i]))
				postfix[j++]=ex[i];
			
			else if(ex[i]=='(')
			push(ex[i]);
			else if(ex[i]==')')
			{
				while(top!=-1&&peek() !='(')
				postfix[j++]=pop();
				if(top==-1){
					printf("invalid\n");
				}
				pop();
			}
			else{
				while(top!=-1&&prec(peek())>=prec(ex[i]))
				postfix[j++]=pop();
				push(ex[i]);
			}
		}
			else{
				printf("invalid\n");
			}
					
		}
		while(top!=-1)
		{
			char ch=pop();
			if(ch=='(')
			{
				printf("invalid\n");
			}
			postfix[j++]=ch;
		}
		postfix[j]='\0';
		printf("postfix ex is %s\n",postfix);
	}
int main()
{
	char expression[MAX];
	printf("Enter a valid expression:");
	gets(expression);
	infixtopostfix(expression);
	
}
