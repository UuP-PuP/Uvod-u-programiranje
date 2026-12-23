//  Napisite rekurzivnu funkciju koja racuna n povrh k.

#include <stdio.h>

int binom(int n, int k){
    if(k == 0 || (n == k)) return 1;
    return binom(n-1,k-1) + binom(n-1,k);
}

int main(void){
    int n, k;
    printf("Unesite prirodne brojeve: ");
    scanf("%d %d", &n, &k);
    printf("%d povrh %d je %d\n", n, k, binom(n,k));
    return 0;
}