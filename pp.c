#include<stdio.h>
int fct(int n){
    if (n==1)
    
        return 1;
    else
        return 1 + fct(n-1);
}

int fnt(int n){
    if (n==0)
    
        return 1;
        else 
        return 7+fnt(n-2);
    
}
int fact(int n){
    if (n==1)
        return 1;
    else
        return n*fact(n-1);
}
int main(){
    int n;
    printf(" Enter n = ");
    scanf("%d",&n);
    printf("%d\n",fact(n));
    printf("%d\n",fct(n));
    printf("%d",fnt(n));
    return 0;
}