// Napisite rekurzivnu funkciju koja racuna n!

#include <stdio.h>

long long int fakt(long long int n){
    if(n <= 0) return 1;
    return n*fakt(n-1);
}


int main(void){
    long long int n;
    printf("Unesite prirodni broj: ");
    scanf("%lld", &n);
    printf("%lld! = %lld\n", n, fakt(n));
    return 0;
}

