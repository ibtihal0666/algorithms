#include<stdio.h>
#include<stdlib.h>
struct element
{
    int val;
    struct element*next;
};
void insert_begin(struct element**H,int x){
    struct element*p;
    p=malloc(sizeof(struct element));
    p->val=x;
    p->next=*H;
    *H=p;
}
void insert_end(struct element**H,int x){
    struct element*p, *temp;
    p=*H;
    temp=(struct element*)malloc(sizeof(struct element));
    temp->val=x;
    temp->next=NULL;
    while (p->next!=NULL)
    {
        p=p->next;
    }
    p->next=temp;
}
void search(struct element*H, int x){
     struct element*p;
     
     p=H;
     
     while (p!=NULL)
     {  
        
        if (p->val==x)
            return 1;

            p=p->next;
        
            
     }
     return 0;
     }
void inverse(struct element**H , int x){
    struct element*prev ,*curr, *next;
    prev=NULL;
    curr=*H;
    while (curr!=NULL)
    {
        next=curr->next
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    *H=prev;
}
void Display(struct element*H){
    struct element*p;
    p=H;
    while (p!=NULL)
    {
        printf("%d\n",p->val);
        p=p->next;
    }}
    //search + reverse

int main(){
    struct element*head=NULL;// pointer
    insert_begin(&head,30);
    insert_begin(&head,50);
    insert_begin(&head,60);
    
    insert_end(&head,30);
    insert_end(&head,50);
    insert_end(&head,60);
    printf("Original List:\n");
    Display(head);
    printf("Search 50 : %d\n",search(head,50));
    printf("Srearch 100 : %d\n",search(head,100));
    inverse(&head);
    printf("Reserved List :\n");
    Display(head);
    return 0;
    
}
