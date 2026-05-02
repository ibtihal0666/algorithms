#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX_CACHE 50
#define MAX_SEQ 200
int evicted ;//باش نخزنو فيه القيمة لي خرجت من الكاش و نطبعوها
// -------------------------------
// FIFO VARIABLES
// -------------------------------
int fifo_index = 0;//المتغير يحدد أي خانة سيقع استبدالها في كل مرة (First In First Out).

// -------------------------------
// LFU VARIABLES
// -------------------------------
int freq[MAX_CACHE]; // frequency tracker

// -------------------------------
// LRU VARIABLES
// -------------------------------
int time_counter = 0;
int last_used[MAX_CACHE]; // timestamp of last use

// -------------------------------
// Check if element exists in cache
// -------------------------------
int exists(int cache[], int cache_size, int word){
    for(int i=0; i<cache_size; i++)
        if(cache[i] == word) return i; // return index
    return -1;
}

// -------------------------------
// FIFO Replacement
// -------------------------------
void replace_FIFO(int cache[], int cache_size, int word){
evicted = cache[fifo_index];//قيمة لي رح تخرج
   cache[fifo_index] = word;
   fifo_index = (fifo_index + 1) % cache_size;
}

// -------------------------------
// RANDOM Replacement
// -------------------------------
void replace_RANDOM(int cache[], int cache_size, int word){
  
    int r = rand() % cache_size;
    evicted = cache[r]; //العنصر الذي سيخرج
printf(" (random index = %d)", r); // نضيف طبعة توضح الفهرس
        cache[r] = word;
}

// -------------------------------
// LFU Replacement
// -------------------------------
 void replace_LFU(int cache[], int cache_size, int word){
    int min = freq[0];//تخزينه كأقل عدد مكرر
    int pos = 0;

    for(int i=1; i<cache_size; i++){
        if(freq[i] < min){
            min = freq[i];
            pos = i;//بلاصة نتع لعدد لي راح يخرج
        }
    }
evicted = cache[pos]; // حفظ العنصر القديم
    cache[pos] = word;
    freq[pos] = 1; // reset frequency for new wordتعتبر استعملت مرة وحدة لاخاكر جديد
}

// -------------------------------
// LRU Replacementتشتبدل العدد لي ستعملناه اطول وقت 
// -------------------------------
void replace_LRU(int cache[], int cache_size, int word){
    int min_time = last_used[0];
    int pos = 0;
    for(int i=1; i<cache_size; i++){
        if(last_used[i] < min_time){
            min_time = last_used[i];
            pos = i;
        }
    }
     evicted = cache[pos]; // العنصر الذي سيُستَبدل
    cache[pos] = word;
    last_used[pos] = time_counter++;//يسجل وقت استعمالعنصر جديد
}

// -------------------------------
// MAIN PROGRAM
// -------------------------------
int main(){
srand(time(NULL));
    int cache_size, mem_Size, choice;
    int cache[MAX_CACHE];
    int seq[MAX_SEQ];

    int Hit = 0, Miss = 0;

    // -------------------------------
    // INPUT PART
    // -------------------------------
    printf(" enter the size of cache memory: ");
    scanf("%d", &cache_size);

    printf("Choose algorithm:\n1-FIFO\n2-LRU\n3-LFU\n4-RANDOM\nChoice: ");
    scanf("%d", &choice);

    printf("Enter number of words in memory: ");
    scanf("%d", &mem_Size);

    printf("Enter the sequence: ");
    for(int i=0; i<mem_Size; i++)
        scanf("%d", &seq[i]);

    // initialize cache
    for(int i=0; i<cache_size; i++){
        cache[i] = -1;
        freq[i] = 0;
        last_used[i] = 0;
    }

    // -------------------------------
    // PROCESSING WORDS
    // -------------------------------
    for(int i=0; i<mem_Size; i++){
        int word = seq[i];
        int pos = exists(cache, cache_size, word);

        if(pos != -1){
            // HIT
            Hit++;
            freq[pos]++; // LFU
            last_used[pos] = time_counter++; // LRU

        } else {
            // MISS
            Miss++;

            // find empty slot
            int empty = -1;//لاتوجد خانة فارغة
            for(int j=0; j<cache_size; j++){
                if(cache[j] == -1){
                    empty = j;//احتفاظ بموقعهم فارغ
                    break;
                }
            }

            if(empty != -1){
                cache[empty] = word;
                freq[empty] = 1;
                last_used[empty] = time_counter++;
                printf("\nMISS -> %d (placed in empty )\n", word);
            }
            else{
                if(choice == 1) replace_FIFO(cache, cache_size, word);
                else if(choice == 2) replace_LRU(cache, cache_size, word);
                else if(choice == 3) replace_LFU(cache, cache_size, word);
                else if(choice == 4) replace_RANDOM(cache, cache_size, word);
                printf("\nMISS -> %d (replacing %d)\n", word, evicted);
            }
        }

        // Display after each operation
        printf("\nCache: ");
        for(int k=0; k<cache_size; k++)
            printf("%d ", cache[k]);
    }

    // -------------------------------
    // FINAL OUTPUT
    // -------------------------------
    printf("\n\nHits = %d", Hit);
    printf("\nMiss = %d", Miss);

    float hitRate = (float)Hit / mem_Size * 100.0;
    float missRate = (float)Miss / mem_Size * 100.0;

    printf("\nHit rate = %.2f%%", hitRate);
    printf("\nMiss rate = %.2f%%\n", missRate);

    return 0;
}