#include "backsubst.h"
/**
 * Zwraca 0 - wsteczne podstawienie zakonczone sukcesem
 * Zwraca 1 - błąd dzielenia przez 0 (element na diagonali = 0)
 * Zwraca 2 - błąd nieprawidłowych rozmiarów macierzy
 */
int  backsubst(Matrix *x, Matrix *mat, Matrix *b) {
    int i, j, k;
    double sum;

    if (mat->r != mat->c || b->r != mat->r || x->r != mat->c || x->c != b->c)
        return 2;

    for (k = 0; k < x->c; k++) {
        for (i = x->r - 1; i >= 0; i--) {
            if (mat->data[i][i] == 0.0)
                return 1;

            sum = b->data[i][k];
            for (j = i + 1; j < mat->c; j++)
                sum -= mat->data[i][j] * x->data[j][k];

            x->data[i][k] = sum / mat->data[i][i];
        }
    }

    return 0;
}