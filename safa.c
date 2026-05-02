
#include<stdio.h>
#include<math.h>
int main() {
    double d[4];
    int unit;
    double factor =1;
    printf ("choose the unit of cm capacity :\n");
    printf("1-kbyte\n2-Mbyte\n3-Gbyte\n4-Tbyte\n");
    printf("enter your choose\n");
    scanf("%d",&unit);
    switch(unit)
    {
    case 1:
        factor=1024;
        break;
    case 2:
        factor=pow(1024,2);
        break;
    case 3:
        factor=pow(1024,3);
        break;
    case 4:
        factor=pow(1024,4);
        break;
    default:
        printf("unit emptye\n");
        return 1;
    }
//read capacity
    printf("enter the capacity of cm:\n");
    scanf("%lf", &d[0]);
//read word size (bits)
    printf("enter the size of meamory word in 8bits\n");
    scanf("%lf", &d[1]);
//calculate number of word
    d[2]=(d[0]*factor*8)/d[1];
    printf("number of word is(2,%.0f)word\n",log2(d[2]));
//calculate MAR size
    d[3]=log2(d[2]);
    printf("the size address register:%.0f bits",d[3]);
//display array content
    printf("\n Results \n") ;
    printf ("capacity:%.0f\n",d[0]);
    printf("word size (bits):%.0f\n",d[1]);
    printf ("number of word:(2.%.0f)\n",log2(d[2]);
    printf("MAR size bits:%.0f\n",d[3]);
    return 0;
}