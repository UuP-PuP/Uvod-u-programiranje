/* Napišite funkciju transformacija koja mijenja vrijednosti dva cijela broja a i b na sljedeći način: 
    - a se mijenja u najmanji prosti faktor od |a|, odnosno u $1$ ako je $|$\kod{a}$|$ jednak $1$
    - b se mijenja u digitalni korijen od |b|. 
   Definiciju funkcije napisite nakon definicije main funkcije u kojoj demonstrirate poziv te funkcije.
*/

#include <stdio.h>

int zbrojZnamenaka(int n){
  int zbroj = 0;
  while(n > 0){
      zbroj += n%10;
      n /= 10;
  }
  return zbroj;
}

int digitalniKorijen(int a){
  while(a > 10){      
      a = zbrojZnamenaka(a);
    }
    return a;
}

void transformacija(int *a, int *b);
int minProstiFaktor(int n); 
int abs(int n);

int main(void){
    int n, m;
    scanf("%d %d", &n, &m);
    transformacija(&n, &m);
    printf("%d %d\n", n, m);
    return 0;
}


void transformacija(int *a, int *b){
    *a = minProstiFaktor(abs(*a)); // a je pointer na n
    *b = digitalniKorijen(abs(*b)); // b je pointer na m
}

int abs(int n){
    return n < 0 ? -n : n;
}

int minProstiFaktor(int n){
    for(int d = 2; d < n; ++d){
        if(n%d == 0)
            return d;
    }
    return n; // n je prost ili n = 1
}