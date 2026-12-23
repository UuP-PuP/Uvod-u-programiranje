/* Napisite funkciju koja kao argument prima niz od tocno 11 znakova (svaki je znamenka 0 - 9) koji predstavlja OIB. 
   Funkcija treba provjeriti ispravnost kontrolne znamenke OIB-a primjenom algoritma za izracun kontrolne znamenke. 
   Ako je OIB ispravan, funkcija vraca 1. Ako OIB nije ispravan, funkcija vraca 0 te ispravlja njegovu 
   posljednju (kontrolnu) znamenku tako da kontrolna znamenka postane ispravna.
   Napisite i program za testiranje funkcije. Program treba ucitati OIB, pozvati funkciju te ispisati je li uneseni OIB bio ispravan. 
   Ako nije bio ispravan, treba ispisati i njegovu ispravljenu vrijednost.
*/

#include <stdio.h>

int provjeriOIB(char oib[]){
    int o = 10;
    for(int i = 0; i < 10; ++i){
        o += oib[i] - '0';
        o %= 10;
        if(o == 0)
            o = 10;
        o *= 2;
        o %= 11;
    }
    int kontrolna = (11-o)%10;
    if(kontrolna == (oib[10]-'0')){
        return 1;
    }
    oib[10] = kontrolna + '0';
    return 0;
}

int main(void){
    char oib[11];
    printf("Unesite znamenke OIB-a: ");
    for(int i = 0; i < 11; ++i){
        scanf(" %c", &oib[i]);
    }
    if(provjeriOIB(oib)){
        printf("OIB je ispravan\n");
    }
    else {
        printf("Ispravljeni OIB: ");
        for(int i = 0; i < 11; ++i)
            printf("%c", oib[i]);
        printf("\n");
    }
    return 0;
}