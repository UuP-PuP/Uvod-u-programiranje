/* Napišite rekurzivnu funkciju koja za zadani prirodni broj n
   ispisuje sve nizove nula i jedinica duljine n u kojima se nijedne dvije jedinice ne pojavljuju uzastopno.
*/

#include <stdio.h>

void ispisi(int a[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d", a[i]);
    printf("\n");
}

void binarni(int a[], int n, int k) {

    if (k == n) {
            if(m == 0)
                ispisi(a, n);
        return;
    }

    a[k] = 0;
    binarni(a, n, k + 1);

    if(k == 0 || a[k-1] == 0){
        a[k] = 1;
        binarni(a, n, k + 1);
    }
    
}


int main(void){
    int n;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    int a[n];
    binarni(a, n, 0);
    return 0;
}