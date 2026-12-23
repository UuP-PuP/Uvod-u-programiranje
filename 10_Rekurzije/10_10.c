/* Napisite rekurzivnu funkciju koja vraca broj rna koji se broj moze rastaviti kao suma brojeva 2, 3 i 5
   neovisno o redoslijedu pribrojnika (npr. 2+2+3 isto je što i 2+3+2). Funkcija mora ispisati sve nacine.
*/

#include <stdio.h>

int rastavi(int n, int zadnji, int a[], int k) {
    if (n < 0)
        return 0;

    if (n == 0) {
        for (int i = 0; i < k; i++) {
            if (i > 0)
                printf(" + ");
            printf("%d", a[i]);
        }
        printf("\n");
        return 1;
    }

    int broj = 0;

    if (zadnji <= 2) {
        a[k] = 2;
        broj += rastavi(n - 2, 2, a, k + 1);
    }

    if (zadnji <= 3) {
        a[k] = 3;
        broj += rastavi(n - 3, 3, a, k + 1);
    }

    if (zadnji <= 5) {
        a[k] = 5;
        broj += rastavi(n - 5, 5, a, k + 1);
    }
    return broj;
}

int main(void) {
    int n;
    printf("Unesite prirodni broj: ");
    scanf("%d", &n);
    int pribrojnici[n/2 + 1];
    printf("%d\n", rastavi(n, 2, pribrojnici, 0));
    return 0;
}