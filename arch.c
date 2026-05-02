#include<stdio.h>
#include<math.h>
int main(){
    double ccm,sw,nbw,chip,nbrc,nbrcc,sic;// نعاود كلشي في طابلو
    printf("Enter capCM in Mbyte: ");
    scanf("%lf",&ccm);
    ccm=ccm*pow(2,10);
    ccm=log2(ccm);
    printf("capCM = (2,%f)Kbyte\n",ccm);

    printf("Enter the size of memory word in Bit : ");
    scanf("%lf",&sw);
    nbw=(ccm*pow(2,10))/(sw*pow(2,13));
    nbw=log2(nbw);
    printf("number of word is = (2,%f)words\n",nbw);

    printf ("MAR = %f\n",nbw);
    printf("Enter the size of memory chip : ");

    scanf("%lf",&chip);
    nbrc=ccm*pow(2,10)/chip;
    nbrc=log2(nbrc);
    printf("the number of IC = (2,%f)\n",nbrc);
    sic=ccm*pow(2,10)/4;
    sic=log2(sic);
    printf("the size of 4 chips = (2,%f)\n",sic);

}