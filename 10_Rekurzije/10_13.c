#include <stdio.h>

int aritmetika(int niz[], int n, int k, char operacije[], int tren, int tren_zbroj){
    if(tren == n-1){
        if(tren_zbroj == k){
            for(int i = 0; i < n; ++i){
                printf("%d", niz[i]);
                if(i < n-1) printf("%c", operacije[i]);
            }
            printf("\n");
            return 1;
        }
        else return 0;
    }
    int broj = 0;
    operacije[tren] = '+';
    broj += aritmetika(niz, n, k, operacije, tren+1, tren_zbroj+niz[tren+1]);

    operacije[tren] = '-';
    broj += aritmetika(niz, n, k, operacije, tren+1, tren_zbroj-niz[tren+1]);

    return broj;
}

int main(void){
    int n = 5, k = 5;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    int niz[n];
    printf("Unesite niz prirodnih brojeva:\n");
    for(int i = 0; i < n; ++i){
        printf("niz[%d] = ", i);
        scanf("%d", &niz[i]);
    }
    printf("Unesite cijeli broj: ");
    scanf("%d", &k);
    char operacije[n];
    printf("Ukupan broj nacina je %d\n", aritmetika(niz, n, k, operacije, 0, niz[0]));
    return 0;
}