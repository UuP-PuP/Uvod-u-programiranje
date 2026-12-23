// Napisite rekurzivnu funkciju koja za skup cijelih brojeva (zadan pomoću niza) vraca broj njegovih podskupova cija je suma elemenata paran broj.

#include <stdio.h>

int particije(int niz[], int n, int zbroj){
    if(n == 0){
        if(zbroj % 2 == 0)
            return 1;
        return 0;
    }
    return particije(niz, n-1, zbroj) + particije(niz, n-1, zbroj+niz[n-1]);
}

int main(void){
    int n;
    printf("Unesite prirodan broj: ");
    scanf("%d", &n);
    printf("Unesite niz cijelih brojeva: \n");
    int niz[n];
    for(int i = 0; i < n; ++i){
        printf("niz[%d] = ", i);
        scanf("%d", &niz[i]);
    }
    printf("Broj podskupova cija suma elemenata je paran broj je %d\n", particije(niz, n, 0));
    return 0;
}