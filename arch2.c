#include <stdio.h>
#include <math.h>

int main() {
    double t[4];
    int unit_choice;
    double ccm = 1;

    
    printf("Choose the unit of central memory capacity:\n");
    printf("1. KByte\n2. MByte\n3. GByte\n4. TByte\n");
    printf("Enter your choice nbr: ");
    scanf("%d", &unit_choice);

    switch(unit_choice) {
        case 1: ccm = ccm*pow(2,10); break;
        case 2: ccm = ccm*pow(2,20); break;
        case 3: ccm = ccm*pow(2,30); break;
        case 4: ccm = ccm*pow(2,40); break;
        default:
            printf("Invalid choice!\n");
            return 1;
    }

    
    printf("Enter the capacity of the central memory: ");
    scanf("%lf", &t[0]);

    
    printf("Enter the size of the memory word : ");
    scanf("%lf", &t[1]);

    
    t[2] = (t[0]*ccm*8)/t[1];
    printf("Number of words = (2, %2f) words\n", log2(t[2]));
    printf("Size of address register = %2f bits\n", log2(t[2]));

    t[3]=log2(t[2]);
    printf("MAR size (bits): %2f\n", t[3]);
 
    
 
 printf("---- the result is \n----");
    printf("t[%lf]\n",t[0]);
    printf("t[%lf]\n",t[1]);
    printf("t[2,%2f]\n",log2(t[2]));
    printf("t[%2f]\n",log2(t[2]));
    printf("t[%2f]\n",t[4]);

     return 0;
}
