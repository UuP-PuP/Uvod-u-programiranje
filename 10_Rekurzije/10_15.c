/* Žaba želi prijeći rijeku skačući preko n listova lopoča. To radi u skokovima po $2$ ili $3$ lista prema naprijed ili prema natrag. 
   Povratka na kopno nema (dakle, ne može otići “ispred” prvog lista). Također, ne može skočiti niti iza zadnjeg lista. 
   Skakutanje je gotovo kad žaba dođe na n-ti list. 
   Napišite rekurzivnu funkciju koja za zadani n vraća broj načina kojima žaba može izvesti opisano skakanje u najviše 17 koraka.
*/

#include <stdio.h>

int zaba(int n, int poz, int br_koraka){
    if(poz < 1 || poz > n || br_koraka > 17) return 0;
    if(poz == n) return 1;
    return zaba(n, poz-3, br_koraka+1) 
         + zaba(n, poz-2, br_koraka+1) 
         + zaba(n, poz+2, br_koraka+1) 
         + zaba(n, poz+3, br_koraka+1);
}


int main(void){
    int n;
    printf("Unesite broj lopoca: ");
    scanf("%d", &n);
    printf("Broj nacina je %d\n", zaba(n, 1, 0));
    return 0;
}