/* Osoba se penje stubištem od n stepenica. U jednom koraku može prijeći jednu ili dvije stepenice. 
   Napišite rekurzivnu funkciju koja vraća broj različitih načina kojima osoba može doći do vrha stubišta.
*/

#include <stdio.h>

int stepenice(int n){
    if(n == 0)
        return 1;
    if(n < 0)
        return 0;
    return stepenice(n-1) + stepenice(n-2);
}

int main(void){
    int n;
    printf("Unesite broj stepenica: ");
    scanf("%d", &n);
    printf("Broj nacina za popeti se na vrh stubista od %d stepenica je %d\n", n, stepenice(n));
    return 0;
}