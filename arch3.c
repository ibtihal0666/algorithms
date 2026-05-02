#include<stdio.h> 
#include<stdlib.h>
#include<time.h> // للعشوائية 
int caches=8,hit=0,miss=0;          //  miss & hit var global

 void FIFO(int memory[128],int n)
 {
 int cache[8],next=0,word,found,i,j,k; //

for (i=0;i<caches;i++)
 {
    cache[i]=-1;              // cache is empty
 }

for (i=0;i<n;i++)
{
    word=memory[i]; // نبدأ نقرأ من الخانة الاولى 
    found=0;

 for (j=0;j<caches;j++)
 {
    if (cache[j]==word){           // اذا الخانة الحالية في الكاش تساوي الكلمة في الميموري 
    
        found=1;                       // موجودة
        hit=hit+1;
        break;
    }
}


if (found==0)  // مش موجودة
{
    miss=miss+1;
    cache[next]=word;  // الخانة التالية نحط فيها القيمة الجديدة
    next=(next+1)%caches;     // تخليه يكون دوراني يعني اذا وصللنا للخانة الأخيرة يعاود من الأول
    
}


printf("Word %d =",word);         // يطبع


for (k=0;k<caches;k++)
{
    if (cache[k]==-1)             // اذا الخانة فارغة يطبع "_"
    
        printf("_ ");

    else
    
        printf("%d ",cache[k]);             // يطبع القيمة 
    }


 if (found==1)
 
    printf("Hit\n");
 else
    printf("Miss\n");
 }}
 void LRU(int memory[128],int n){ // حذف أقدم خانة  عندو علاقة بالوقت
 int cache[8],us[8],word,i,j,k,found; // us تخزن اخر وقت استعمل من الاقدم للأحدث 
 int t=0; // عداد يحسب المدة 
 for (i=0;i<caches;i++)
 {
    cache[i]=-1;
    us[i]=0;
 }
 
 for (i=0;i<n;i++)
 {
    word=memory[i];  // نأخذ الكلمة الحالية 
    found=-1;
 
 for (j=0;j<caches;j++)
 {
   if (cache[j]==word)
   {
    found=j;
    hit=hit+1;
    break;
   }
 }
 if (found!=-1) // hit 
 {
    us[found]=t+1; // يعني الخانة استخدمت حديثا
 }else { // خانة قديمة
    miss=miss+1;

    int min=0; // الأصغر قيمة الأقدم استعمالا
    for (j=1;j<caches;j++)
    {
        if (us[j]<us[min])
        
            min=j;    
    }
        cache[min]=word; // نحط في مكان الخانة القديمة القيمة الجديدة
        us[min]=t+1;
 }
    printf("Word %d = ",word);
    for (k=0;k<caches;k++)
    {
     if(cache[k]==-1)

      printf("_ ");
     else
      printf("%d ",cache[k]);
    }
      if (found!=-1)
      
        printf("Hit\n");
        else
        printf("Miss\n");
      
      

 
}}
 
void LFU(int memory[128], int n) {      // حذف الآقل استعمالا
    int cache[8], less[8],i,j,k,word,found;
    for(i=0;i<caches;i++){// كي تكون الكاش فارغة الليس تكون 0 كل ما تتعمر الكاش تكون كل خانة في الليس تساوي 1 
        cache[i]=-1;
        less[i]=0;
    }

    for(i=0;i<n;i++){
        word=memory[i];
        found=-1;

        
        for(j=0;j<caches;j++){
            if(cache[j]==word){ // cache[1,2,3] less [1,1,1] 
                found=j; // word =2 <- hit(exist)
                hit=hit+1;
                less[j]=less[j]+1; //  cache[1,2,3] less[1,2,1] الأكثر استعمالا
                break;
            }
        }

        if(found==-1){ // الأقل استعمالا
            miss=miss+1;
            
            int min=0;
            for(j=1;j<caches;j++){
                if(less[j]<less[min])            // word4<-miss less[1]=2<less[0]=1?? no so min =0 less one in use is [1];

                min = j;                 // تمشي اذا تحقق الشرط
            }
            cache[min]=word;
            less[min]=1;
        }

        
        printf("Word %d = ", word);
        for(k=0;k<caches;k++){
            if(cache[k]==-1)
                printf("_ ");
            else
                printf("%d ", cache[k]);
        }
        if(found!=-1)
            printf("Hit\n");
        else
            printf("Miss\n");
    }
}
void Random(int memory[128], int n) {
    int cache[8],i,j,k,word,found;
    srand(time(0)); // مولد عشوائي 
    for(i=0;i<caches;i++)
        cache[i]=-1;

      

    for(i=0;i<n;i++){
        word=memory[i];
        found=0;

        for(j=0;j<caches;j++){
            if(cache[j]==word){
                found=1;
                hit=hit+1;
                break; // اذا لقينا الكلمة في الكاش يعني hit 
            }
        }

        if(found==0){
            miss=miss+1; // miss اذا الكلمة مش موجودة في الكاش 
            int r;
            
            int empty=-1;
            for(j=0;j<caches;j++){
                if(cache[j]==-1) 
                { empty=j; 
                break; }
            }
            if(empty!=-1) 
             r = empty; // نعمر خانة فارغة
            else
             r = rand()%caches; // نختار خانة عشوائية نعمرها 

            cache[r] = word; // الخانة العشوائية لي ديجا اخترتها نعمرها بالقيمة 
        }

        
        printf("Word %d = ", word);
        for(k=0;k<caches;k++){
            if(cache[k]==-1)
                printf("_ ");
            else
                printf("%d ", cache[k]);
        }

        if(found==1)
            printf("Hit\n");
        else
            printf("Miss\n");
    }
}

 int main(){

 int n,choice,i,memory[128];

printf("Enter the nbr of words in central memory:");
scanf("%d",&n);
printf("Enter the values for central memory :\n");
 for (i=0;i<n;i++)
 {
    scanf("%d",&memory[i]);
 }
 
 printf("Choose the cache memory:\n");
 printf("1-FIFO\n2-LRU\n3-LFU\n4-Random\n");
 scanf("%d",&choice);
  hit=miss=0;
 switch (choice)
{
 case 1:FIFO(memory,n); break;
 case 2:LRU(memory,n); break;
 case 3:LFU(memory,n); break;
 case 4:Random(memory,n); break;

default:
printf(" VC!!");
return 0;
}

 printf("Total :%d\n",n);
 printf("Hit :%d\n",hit);
 printf("Miss :%d\n",miss);
 printf("Hit rate :%.2f%%\n",(hit*100.0)/n);
 printf("Miss rate :%.2f%%\n",(miss*100.0)/n);
    return 0;
}
