/* Napisite funkciju koja racuna digitalni korijen zadanog prirodnog broja. 
  Digitalni korijen prirodnog broja dobiva se uzastopnim zbrajanjem njegovih znamenaka 
  sve dok se ne dobije jednoznamenkasti broj. Primjerice, digitalni korijen broja 9875 je 2 jer imamo:
    9+8+7+5 = 29
    2+9 = 11
    1+1 = 2
    Napisite i glavni program koji testira funkciju.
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

int digitanlniKorijen(int a){
  while(a > 10){      
      a = zbrojZnamenaka(a);
    }
    return a;
}

int main(void){
    int n;
    scanf("%d", &n);
    printf("%d\n", digitanlniKorijen(n));
    printf("%d\n", n);
    return 0;
}