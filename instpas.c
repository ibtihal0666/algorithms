#include<stdio.h>
#include<stdlib.h>
struct node{
    int x;
    struct node*next;
};
 void insertpas(struct node*h, int x , int i){
    struct node *prec, *p, *q;
    q=(struct node*)malloc(sizeof(struct node));
    p=(struct node*)malloc(sizeof(struct node));
    p=h;
    prec=NULL;
    while (i!=1 && p!=NULL)
    {
        i=i+1;
        prec=p;
        p=p->next;
    }
    if (prec==NULL)
    {
        if (i=1)
        {
            q->next=h;
            h=q;
        }else
        {
            return 0;
        }
        
        
    }else{
        if(i=1){
        q->next=p;
        prec->next=q;}else{ return 0;}
    }
    
 }
 void Display(struct element*h){
    struct element*p ,*q;
    p=h;
    while (p!=NULL)
    {
        printf("[%d][%d]\n",p->val,q->val);
        p=p->next;
        q=q->next;
    }}
    int main(){
        struct node *h=NULL,*q;
        insertpas(&q,10);
        insertpas(&q,20);
        insertpas(&q,30);
        Display(q);
    }