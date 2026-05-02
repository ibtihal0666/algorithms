#include<stdio.h>
int PGCD(int a, int b)
{
while (a!=b)

    if (a>b)
    
        a=a-b;
    else
    
        b=b-a;
    
    return a;
    
}
int main(){
int x,y;
printf("Give me 2 nbr:\n");
scanf("%d",&x);
scanf("%d",&y);
printf("PGCD=%d",PGCD(x,y));
}