// Napisite rekurzivnu funkcija koja racuna sumu prvih n prirodnih brojeva.

#include <stdio.h>

int sum(int n){
    if(n == 1) return 1;
    return n+sum(n-1);
}

int main(void){
    long long int n;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    printf("Suma prvih %d prirodnih brojeva je %d\n", n, sum(n));
    return 0;
}
