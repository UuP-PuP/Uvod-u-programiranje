/* Napišite funkciju koja prima niz cijelih brojeva, njegovu duljinu te cijeli broj k. 
   Funkcija treba provjeriti postoje li dva elementa na razlicitim indeksima ciji je zbroj jednak k. 
   Funkcija vraća 1 ako takvi brojevi postoje, odnosno 0 ako ne postoje. Ako takvi brojevi postoje, 
   funkcija preko varijabilnih argumenata vraca njihove indekse. 
   Ako postoji više takvih parova brojeva, funkcija vraca indekse bilo kojeg para.
   Napisite i glavni program za testiranje funkcije.
*/

#include <stdio.h>

int pronadji(const int niz[], int n, int k, int *p, int *q){
    for(int i = 0; i < n; ++i){
        for(int j = i + 1; j < n; ++j){
            if(niz[i]+niz[j] == k){
                *p = i;
                *q = j;
                return 1;

            }
        }
    }
    return 0;
}


int main(void){
    int niz[100], n = 0, k;
    printf("Unesite cijeli broj: ");
    scanf("%d", &k);
    printf("Unesite niz: ");
    while(n < 100){
        printf("Unesite niz[%d]: ", n);
        scanf("%d", &niz[n]);
        if(niz[n] == 0) break;
        ++n;
    }
    int i, j;
    int r = pronadji(niz, n, k, &i, &j);
    if(r == 1){ // pronasli smo elemente, tj. i i j su postavljeni na neku vrijednost
        printf("%d %d\n", niz[i], niz[j]);
    }
    else{
        printf("nema takvih elemenata\n");
    }
    return 0;
}