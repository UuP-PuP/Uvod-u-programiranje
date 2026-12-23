/* Napišite rekurzivnu funkciju koja za zadani prirodni broj n
   ispisuje sve nizove nula i jedinica duljine n u kojima se barem jednom pojavljuje uzorak 101.
*/

#include <stdio.h>

void ispisi(int a[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d", a[i]);
    printf("\n");
}

void binarni(int a[], int n, int k, int bio) {
    if (k == n) {
        if (bio)
            ispisi(a, n);
        return;
    }

    a[k] = 0;
    binarni(a, n, k + 1, bio);

    a[k] = 1;
    if(k >= 2 && a[k - 2] == 1 && a[k - 1] == 0) bio = 1;
    binarni(a, n, k + 1, bio);
}


int main(void){
    int n;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    int a[n];
    binarni(a, n, 0, 0);
    return 0;
}