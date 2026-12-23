/* Napisite funkciju koja prima matricu realnih brojeva i njezine dimenzije (broj redaka i broj stupaca, oba između 1 i 100) 
   te vraca indeks retka ciji je zbroj elemenata najveci. Ako više redaka ima jednak najveći zbroj, funkcija treba vratiti indeks prvog takvog retka. 
   Funkcija vraca najveci zbroj elemenata u retku preko varijabilnog argumenta.
   Napisite i program za testiranje funkcije. Program treba ucitati dimenzije matrice, ucitati njezine elemente, 
   pozvati funkciju i ispisati redak s najvecim zbrojem elemenata.
*/

#include <stdio.h>

int maxRedakZbroj(doule mat[][100], int redak, int stupac, double *max){ // obavezno navesti drugu dimenziju
    int maxInd = 0;
    double maxZbroj = 0;
    for(int j = 0; j < stupac; ++j)
        maxZbroj += mat[0][j];
    for(int i = 1; i < redak; ++i){
        double zbroj = 0;
        for(int j = 0 ; j < stupac; ++j){
            zbroj += mat[i][j];
        }
        if(zbroj > *max){
            maxZbroj = zbroj;
            maxInd = i;
        }
    }
    *max = maxZbroj;
    return maxInd;
}

int main(void){
    double mat[100][100], zbroj;
    int redci, stupci;

    printf("Unesite broj redaka i stupaca: ");
    scanf("%d %d", &redci, &stupci);

    printf("Unesite elemente matrice:\n");
    for(int i = 0; i < redci; i++) {
        for(int j = 0; j < stupci; j++) {
            printf("Unesite mat[%d][%d]: ", i, j);
            scanf("%lf", &mat[i][j]);
        }
    }

    int indeks = redakMaxZbroj(redci, stupci, mat, &zbroj);
    printf("Indeks retka s najvecim zbrojem je %d. Zbroj je %lf\n", indeks, zbroj);
    for(int j = 0; j < stupci; ++j)
        printf("%lf ", mat[indeks][j]);
    printf("\n");
    return 0;
}