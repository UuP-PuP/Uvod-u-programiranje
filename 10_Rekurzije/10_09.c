/* Napisite rekurzivnu funkciju koja vraca broj nacina na koji se broj moze rastaviti kao suma brojeva 2, 3 i 5, 
   ali tako da redoslijed nije bitan. Primjerice, 2+3+2 i 2+2+3 smatramo istim rastavom.
*/

#include <stdio.h>

int rastavi(int n, int zadnji) {
    if (n < 0)
        return 0;
    if (n == 0)
        return 1;
    int broj = 0;
    if(zadnji <= 2) broj += rastavi(n-2,2);
    if(zadnji <= 3) broj += rastavi(n-3,3);
    if(zadnji <= 5) broj += rastavi(n-5,5);
    return broj;
}

int main(void){
    int n;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    printf("Broj trazenih rastava je %d\n", rastavi(n));
    return 0;
}