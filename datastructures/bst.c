//Binary Search tree implementation 
#include<stdio.h> 
#include<stdlib.h> 
struct node 
{ 
 int data; 
 struct node *left,*right; 
}; 
typedef struct node NODE; 
NODE *root=NULL; 
NODE *create(); 
void insert(); 
void delete(); 
void traverse(NODE*); 
NODE findpredecessor(NODE); 
NODE *create() 
{ 
 NODE *new=(NODE*)malloc(sizeof(NODE)); 
 printf("Enter data:"); 
 scanf("%d",&new->data); 
 new->left=new->right=NULL; 
 return new; 
} 
void insert() 
{ 
 NODE *new=create(); 
 if(root==NULL) 
 root=new; 
 else 
 { 
  NODE *temp=root,*ptr=root; 
  while(temp!=NULL) 
  { 
   ptr=temp; 
   if(new->data<temp->data) 
   temp=temp->left; 
   else 
   temp=temp->right; 
  } 
  if(new->data<ptr->data) 
  ptr->left=new; 
  else ptr->right=new; 
 } 
} 
NODE *findpredecessor(NODE *t) 
{ 
 NODE *p=t,*ptr=t; 
 while(p->right!=NULL) 
 { 
  ptr=p; 
  p=p->right; 
 } 
 if(p->left!=NULL) 
 { 
  ptr->right=p->left; 
 } 
 else 
 { 
  ptr->right=NULL; 
 } 
 return p; 
} 
void delete() 
{ 
 if(root==NULL) 
 printf("Tree is empty\n"); 
 else 
 { 
  NODE *temp=root,*ptr=root; 
  int data; 
  printf("Enter data to delete:"); 
  scanf("%d",&data); 
  if(temp->left==NULL&&temp->right==NULL) 
  { 
   root=NULL; 
   printf("%d is removed\n",temp->data); 
   free(temp); 
   return; 
  } 
  while(temp->left!=NULL||temp->right!=NULL) 
  { 
   if(data==temp->data) 
   break; 
   else if(data<temp->data) 
   { 
    ptr=temp; 
    temp=temp->left; 
} 
   else 
   { 
    ptr=temp; 
    temp=temp->right; 
   } 
  } 
  if(temp->left==NULL&&temp->right==NULL) 
  { 
   if(ptr->left==temp) 
   ptr->left=NULL; 
   else 
   ptr->right=NULL; 
   printf("%d is removed\n",temp->data); 
   free(temp); 
  } 
  else if(temp->left!=NULL&&temp->right==NULL) 
  { 
   if(ptr->left==temp) 
   ptr->left=temp->left; 
   else 
   ptr->right=temp->left; 
   printf("%d is removed\n",temp->data); 
   free(temp); 
  } 
  else if(temp->left==NULL&&temp->right!=NULL) 
  { 
   if(ptr->left==temp) 
   ptr->left=temp->right; 
   else 
   ptr->right=temp->right; 
   printf("%d is removed\n",temp->data); 
   free(temp); 
  } 
  else 
  { 
   NODE *p=findpredecessor(temp->left); 
   int t=p->data; 
   p->data=temp->data; 
   temp->data=t; 
   printf("%d is removed\n",p->data); 
   free(p); 
  } 
 } 
}

 
void traverse(NODE *t){ 
 if(t!=NULL){ 
  traverse(t->left); 
  printf("%d\t",t->data); 
  traverse(t->right); 
 } 
} 
int main(){ 
 int ch; 
 do{ 
  printf("1.insert\n2.traverse\n3.delete\nEnter your choice:"); 
  scanf("%d",&ch); 
  switch(ch){ 
   case 1:insert(); break; 
   case 2:if(root==NULL) 
       printf("Tree is empty"); 
       else 
       traverse(root); 
       printf("\n"); 
       break; 
   case 3:delete();  break; 
   default:exit(0); 
  } 
 }while(1); 
}

