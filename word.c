#include<stdio.h>
const n=50;
int word(char T[n])
{
    int i=0;
    int w=0;
    while (T[i]!='\0')
    {
        if (T[i]=='.'||T[i]==','||T[i]==' ')
        i=i+1;
        else
        {
         while (T[i]!='\0'&&T[i]!='.'&&T[i]!=','&&T[i]!=' ')
          i=i+1;
         w=w+1;
            
        }
        
    }
    return w;
}
int main(){
    char S[n];
    printf("Enter your text : ");
    gets(S);
    printf("Number of word = %d",word(S));
}