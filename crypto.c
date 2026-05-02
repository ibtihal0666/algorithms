#include<stdio.h>

void crypto(char T[]){// مش شرط ندخل عدد const ندخل أي قيمة

    int i;
    for ( i=0;T[i]!='\0';i++){
     if (T[i]=='Z'||T[i]=='z')
      T[i]=T[i]-25;
      else
       T[i]=T[i]+1;
    
        
        }}
        
int main()
    {
        char C[100];
        printf("Give me tupe text :\n");
        fgets(C,100,stdin);// stdin يعني ستوندار من الكلافي 
        crypto(C);
        puts(C);
}