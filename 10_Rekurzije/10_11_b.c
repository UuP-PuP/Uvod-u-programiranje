/* Napišite rekurzivnu funkciju koja za zadani prirodni broj n
   ispisuje sve nizove nula i jedinica duljine n koji sadrže točno m jednica
   gdje je 0 <= m <= n.
*/

#include <stdio.h>

void ispisi(int a[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d", a[i]);
    printf("\n");
}

void binarni(int a[], int n, int k, int m) {
    if(m < 0 || m > n-k)
        return;

    if (k == n) {
            if(m == 0)
                ispisi(a, n);
        return;
    }

    a[k] = 0;
    binarni(a, n, k + 1, m);

    a[k] = 1;
    binarni(a, n, k + 1, m-1);
}


int main(void){
    int n, m;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    printf("Unesite broj jedinica: ");
    scanf("%d", &m);
    int a[n];
    binarni(a, n, 0, m);
    return 0;
}