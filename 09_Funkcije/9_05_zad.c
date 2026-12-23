/* Rijesite prethodni zadatak tako da ne koriste indekse za prolazak nizom niz, vec aritmetiku pokazivaca.
*/

#include <stdio.h>

int pronadji(const int niz[], int n, int k, int *p, int *q){
    for(const int *x = niz; x < niz + n; ++x){
        for(const int *y = x + 1; y < niz + n; ++y){
            if(*x + *y == k){
                *p = x - niz;
                *q = y - niz;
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
    
    int p, q;
    if(pronadji(niz, n, k, &p, &q)){
        printf("Elementi ciji zbroj je %d nalaze se na indeksima %d i %d\n", k, p, q);
    }
    else{
        printf("U nizu ne postoji par ciji zbroj je %d\n", k);
    }

    return 0;
}