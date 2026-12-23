// Napisite rekurzivnu funkciju koja racuna najveci zajednicki djelitelj dvaju broja

#include <stdio.h>

int gcd(int a, int b){
    return (b == 0) ? a : gcd(b, a%b);
    /* ili
        if(b == 0) return a
        return gcd(b, a%b);
    */
}

int main(void){
    int a, b;
    printf("Unesite prirodne brojeve: ");
    scanf("%d %d", &a, &b);
    printf("Najveci zajednicki djelitelj od %d i %d je %d", a, b, gcd(a,b));
    return 0;
}