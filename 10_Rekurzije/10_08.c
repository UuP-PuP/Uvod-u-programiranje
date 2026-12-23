/*  Napisite rekurzivnu funkciju koja vraca broj nacina na koji se broj moze rastaviti kao suma brojeva 2, 3 i 5. 
    Redoslijed pribrojnika je bitan (primjerice, 2+3+3 i 3+2+3 smatramo razlicitim rastavima).
*/

#include <stdio.h>

int rastavi(int n) {
    if (n < 0)
        return 0;
    if (n == 0)
        return 1;

    return rastavi(n-2) + rastavi(n-3) + rastavi(n-5);
}

int main(void){
    int n;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    printf("Broj trazenih rastava je %d\n", rastavi(n));
    return 0;
}