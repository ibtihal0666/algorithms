#include<stdio.h>
#include<stdlib.h>
struct Node{
    int value;
    struct Node*next;
};
struct Node* prime_List(int n){
    int i;
    struct Node *H= NULL;
    
    struct Node *p,*q, *prev;
      for (i=n;i>=2;i--)// نبداو من أكبر عدد ونهبط نعبي من الاخير للأول
      {
        p=malloc(sizeof(struct Node));
        p->value=i; // element from n to 2
        p->next=H;
        H=p;
      }
      p=H; // p يشير لل head
      while (p!=NULL)
      {
        prev=p; // prev يشير لل p
        q=p->next; // q يشير للعقدة اللي بعد ال p
          while (q!=NULL)
          {
             if (q->value%p->value==0){ // قيمة العقدة لي بعد ال p باقي قسمتها مع p = 0 
             prev->next=q->next; // prev يروح الى بعد بعد p اللي هي لي بعد ال q
             free(q); // تفريغ للخانة اللي كان يشير لها ال q اللي هي لي جات بعد الp 
             q=prev->next; // q يشير الى بعد بعد ال p بعد محذفنا الخانة اللي كان يشير لها ال q لأنها كانت تحمل عدد غير أولي 
             } else { // q->next%p->next!=0;
             prev=q; // prev يشير الى q
             q=q->next; // q تتحرك للتالي 
             }
            
          }
          p=p->next; // p تتحرك للي بعدو ويتحركو معاها q و prev
      }
      
    return H;
}
void display(struct Node* H){
    struct Node* p;
    p=H;
    while (p!=NULL)
    {
        printf("%d\n",p->value);
        p=p->next;
    }
}
int main(){
    struct Node* head;
    head=prime_List(20);
    display(head);
    return 0;
}

// Creat the list of prime number =<n أعداد أولية
// strucut node * = pointer for list   int* = pointer for number 
// typedef struct *node{...same declaration...}list;    change name node to list we use list only better than struct node