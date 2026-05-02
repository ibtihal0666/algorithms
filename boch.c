#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_CACHE 100
#define MAX_MEMOIRE 1000

void afficher_cache(int cache[], int taille_cache) {
printf("Contenu du cache : ");
for (int i = 0; i < taille_cache; i++) {
if (cache[i] != -1)
printf("%d ", cache[i]);
}
printf("\n");
}

int chercher_cache(int cache[], int taille_cache, int mot) {
for (int i = 0; i < taille_cache; i++) {
if (cache[i] == mot)
return i;
}
return -1;
}

int main() {
int Taille_Memoire_Centrale, Taille_Cache;
int cache[MAX_CACHE];
int memoire_centrale[MAX_MEMOIRE];
int hit = 0, miss = 0;
int algo;

srand(time(NULL));

// Initialisation du cache
for (int i = 0; i < MAX_CACHE; i++)
cache[i] = -1;

printf("Taille de la memoire centrale : ");
scanf("%d", &Taille_Memoire_Centrale);
if (Taille_Memoire_Centrale > MAX_MEMOIRE) {
printf("Memoire centrale trop grande !\n");
return 1;
}

printf("Taille du cache : ");
scanf("%d", &Taille_Cache);
if (Taille_Cache > MAX_CACHE) {
printf("Cache trop grand !\n");
return 1;
}

// Initialisation de la memoire centrale
for (int i = 0; i < Taille_Memoire_Centrale; i++)
memoire_centrale[i] = i + 1;

// Choix de l'algorithme
printf("Choisissez l'algorithme de gestion du cache :\n");
printf("1. FIFO\n2. LRU\n3. LFU\n4. Random\n");
scanf("%d", &algo);

int ordre_utilisation[MAX_CACHE]; // pour LRU
int frequence[MAX_CACHE]; // pour LFU
for (int i = 0; i < Taille_Cache; i++) {
ordre_utilisation[i] = -1;
frequence[i] = 0;
}

int fin_sequence = 0;
int mot;
int fifo_index = 0; // pour FIFO

printf("\nEntrez les mots de la sequence (-1 pour terminer) :\n");
while (!fin_sequence) {
printf("Mot a acceder : ");
scanf("%d", &mot);
if (mot == -1) break;

int pos = chercher_cache(cache, Taille_Cache, mot);

if (pos != -1) { // Hit
hit++;
printf("Hit !\n");
if (algo == 2) { // LRU
// Mettre à jour ordre_utilisation
int found = 0;
for (int i = 0; i < Taille_Cache; i++) {
if (ordre_utilisation[i] == mot) {
for (int j = i; j < Taille_Cache - 1; j++)
ordre_utilisation[j] = ordre_utilisation[j + 1];
found = 1;
break;
}
}
if (found)
ordre_utilisation[Taille_Cache - 1] = mot;
} else if (algo == 3) { // LFU
frequence[pos]++;
}
} else { // Miss
miss++;
printf("Miss !\n");

if (algo == 1) { // FIFO
cache[fifo_index] = mot;
fifo_index = (fifo_index + 1) % Taille_Cache;
} else if (algo == 2) { // LRU
int lru_mot = ordre_utilisation[0];
for (int i = 0; i < Taille_Cache; i++) {
if (cache[i] == lru_mot) {
cache[i] = mot;
break;
}
}
for (int i = 0; i < Taille_Cache -1; i++)
ordre_utilisation[i] = ordre_utilisation[i + 1];
ordre_utilisation[Taille_Cache - 1] = mot;
} else if (algo == 3) { // LFU
int min_freq = frequence[0];
int index_lfu = 0;
for (int i = 1; i < Taille_Cache; i++) {
if (frequence[i] < min_freq) {
min_freq = frequence[i];
index_lfu = i;
}
}
cache[index_lfu] = mot;
frequence[index_lfu] = 1;
} else if (algo == 4) { // Random
int rand_index = rand() % Taille_Cache;
cache[rand_index] = mot;
}

// Initialisation pour LRU et LFU
if (algo == 2) ordre_utilisation[Taille_Cache - 1] = mot;
if (algo == 3) {
int index = chercher_cache(cache, Taille_Cache, mot);
if (index != -1) frequence[index] = 1;
}
}
afficher_cache(cache,Taille_Cache);
printf("Hits : %d, Misses : %d\n\n", hit, miss);
}

// Calcul des taux
int total = hit + miss;
double taux_hit = total != 0 ? ((double)hit / total) * 100 : 0;
double taux_miss = total != 0 ? ((double)miss / total) * 100 : 0;

printf("=== Resultat final ===\n");
printf("Nombre de Hits : %d\n", hit);
printf("Nombre de Misses : %d\n", miss);
printf("Taux de Hit : %.2f%%\n", taux_hit);
printf("Taux de Miss : %.2f%%\n", taux_miss);

return 0;
}