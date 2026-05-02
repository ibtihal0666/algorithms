#include <stdio.h>
int isperfect(int n){
 int s,i;
  s=0;
 for (i=1;i<=n/2;i++)
 
    if (n%i==0)
    
        s=s+i;
        if (s==n)
        
            return 1;
        else
        
            return 0;
   
 

}
int main(){
    int a;
    printf("give me an integer nbr :\n");
    scanf("%d",&a);
    int r=isperfect(a);
     if (r==1)
    
        printf("your nbr is perfect");
     else
     
        printf("your nbr isn`t perfect");
     
}
