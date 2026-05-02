#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
// === PREMIERE INSTRUCTION : DEMANDE DES TAILLES ===
int memSize, cacheSize;
printf("Entrez la taille de la MEMOIRE CENTRALE (nombre de mots) : ");
scanf("%d", &memSize);

printf("Entrez la taille de la CACHE (nombre de mots) : ");
scanf("%d", &cacheSize);

srand(time(NULL));

// Déclaration des tableaux dépendant de cacheSize
int cache[cacheSize];
int freq[cacheSize]; // pour LFU
int lastUsed[cacheSize]; // pour LRU

// Initialisation du cache
for(int i = 0; i < cacheSize; i++) {
cache[i] = -1;
freq[i] = 0;
lastUsed[i] = 0;
}

// --- Choix de l'algorithme ---
int choixAlgo;
printf("\nChoisissez l'algorithme:\n");
printf("1 - FIFO (First In First Out)\n");
printf("2 - LRU (Least Recently Used)\n");
printf("3 - LFU (Least Frequently Used)\n");
printf("4 - Random\nVotre choix : ");
scanf("%d", &choixAlgo);

// --- Entrée de la séquence de mots ---
int mots[1024];
int n = 0;
printf("\nEntrez la sequence de mots (finissez par -1) :\n");
while(1) {
int m;
scanf("%d", &m);
if(m == -1) break;
mots[n++] = m;
}


int hit = 0, miss = 0;
int fifoIndex = 0;

// Parcours de la séquence
for(int t = 0; t < n; t++) {
int mot = mots[t];
int pos = -1;

// Vérifier si le mot est dans le cache
for(int i = 0; i < cacheSize; i++) {
if(cache[i] == mot) {
pos = i;
break;
}
}

if(pos != -1) { // HIT
hit++;
if(choixAlgo == 2) lastUsed[pos] = t; // LRU
if(choixAlgo == 3) freq[pos]++; // LFU
} else { // MISS
miss++;
int replaceIndex = -1;

switch(choixAlgo) {
case 1: // FIFO
replaceIndex = fifoIndex;
fifoIndex = (fifoIndex + 1) % cacheSize;
break;
case 2: // LRU
{
int min = lastUsed[0];
replaceIndex = 0;
for(int i = 1; i < cacheSize; i++)
if(lastUsed[i] < min) {
min = lastUsed[i];
replaceIndex = i;
}
}
break;
case 3: // LFU
{
int min = freq[0];
replaceIndex = 0;
for(int i = 1; i < cacheSize; i++)
if(freq[i] < min) {
min = freq[i];
replaceIndex = i;
}
}
break;
case 4: // Random
replaceIndex = rand() % cacheSize;
break;
}

cache[replaceIndex] = mot;
lastUsed[replaceIndex] = t;
freq[replaceIndex] = 1;
}

// Affichage du cache et stats
printf("\nMot actuel: %d\n", mot);
printf("Cache: ");
for(int i = 0; i < cacheSize; i++) {
if(cache[i] != -1) printf("%d ", cache[i]);
else printf("_ ");
}
printf("\nHits: %d, Misses: %d\n", hit, miss);
}

// Résultats finaux
printf("\n=== RESULTATS FINAUX ===\n");
printf("Hit Rate: %.2f%%\n", (float)hit/n*100);
printf("Miss Rate: %.2f%%\n", (float)miss/n*100);

return 0;
}