#include<stdio.h>
#include<stdlib.h>
// آخر عنصر غير متفرع في tree هو leaf or leaves
// binary tree = tree has a only 2 children
struct TNode3{
    int val;
    struct TNode *children[3];
};// tree has 3 childrens 
struct TNode{
    int key;
    struct TNode *lc;
    struct TNode *rc;
};
void AddBST(struct TNode **r,int key){
    struct TNode *N;
 if (*r=NULL)
 {
    N=malloc(sizeof(struct TNode));
    N->key=key;
    N->lc=NULL;
    N->rc=NULL;
    *r=N;
 }else{
  if ((*r)->key>key)
{
    AddBST((*r)->lc,key);
}
 if ((*r)->key<key)
 {
    AddBST((*r)->rc,key);
 }
 if (key=(*r)->key)
 {
    printf("Allready Exist !");
 }
 }
 
}
void PrefixD(struct TNode*r){
struct TNode *p=r;
if (p!=NULL)
{
    printf("%d,");
    PrefixD(p->lc);
    PrefixD(p->rc);
}

}
int main(){
    struct TNode *root;
  AddBST(&root,25);
  AddBST(&root,60);
  AddBST(&root,35);
  AddBST(&root,10);
  AddBST(&root,5);
  AddBST(&root,20);
  AddBST(&root,65);
  AddBST(&root,45);
  AddBST(&root,70);
  AddBST(&root,40);
  AddBST(&root,50);
  AddBST(&root,55);
  AddBST(&root,30);
  AddBST(&root,15);
}