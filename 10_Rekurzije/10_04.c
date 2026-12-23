// Napisite rekurzivnu funkciju koja racuna n-ti Fibonaccijev broj

#include <stdio.h>

int fib(int n){
    if(n == 0 || n == 1) return n;
    return fib(n-1) + fib(n-2);
}

int main(void){
    int n;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    printf("Fibonaccijev broj s indeksom %d je %d", n, fib(n));
    return 0;
}