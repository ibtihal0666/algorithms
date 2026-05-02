// برنامج يخزن كثير حدود 
#include <stdio.h>
#include <stdlib.h>
struct node {
 int val, pow;
 struct node*next;
};
struct node* poly(int n){
int i,a,j;
struct node *H=NULL;
struct node *p,*q,*prev;
for (j=0;j<n;j++)
{
   printf("Enter a and pow :\n");
   scanf("%d %d",&a,&i);


if (H==NULL){
   H=(struct node*)malloc(sizeof(struct node));
   H->val=a;
   H->pow=i;
   H->next=NULL;
   
}else {

int found=0;
q=H;
prev=NULL;

while (q!=NULL&&found==0)
{
   if (q->pow==i)
   {
      q->val=q->val+a;
      found=1;
   } else {
   prev=q;
   q=q->next;
   }
 }
   if(found==0){
      p=(struct node*)malloc(sizeof(struct node));
      p->val=a;
      p->pow=i;
      p->next=NULL;
      prev->next=p;
   }
 }
}
 return H;  
}
 void display(struct node* head){
    struct node* p=head;
    
   
    while (p!=NULL)
    {
        printf("%dx^%d",p->val,p->pow);
       if (p->next!=NULL)
       {
         printf("+");
       }
         p=p->next;
       }
       printf("\n");
 }
 int main(){
   int n;
   printf("Enter num of term :");
   scanf("%d",&n);
   struct node* H=poly(n);
   display(H);
    return 0;
 }