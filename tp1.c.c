#include<stdio.h>
void main()
{
    int a,b,c,d;
    printf("Give me 4 var:\n");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    scanf("%d",&d);
    float avg;
    avg=(a+b+c+d)/4.0;
    printf("the avg is = %.2f \n",avg);
    printf("the avg is = %f \n",(a+b+c+d)/4.0);

}
