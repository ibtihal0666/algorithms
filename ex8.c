#include<stdio.h>

void rev(int T[],int B,int E)
{
int temp;
   if (B<E)
   {
    temp=T[B];
    T[B]=T[E];
    T[E]=temp;
    rev(T,B+1,E-1);
   }
   
}
int main(){
int n=5;int i; int T[n];
printf("Enter the array elements:\n");
for(i=0;i<n;i++) {
    scanf("%d",&T[i]);
}   rev(T,0,n-1);
for (i=0;i<n;i++)
{
    printf("%d\n",T[i]);
}

}