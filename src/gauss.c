#include "gauss.h"

/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b){
    int i, j, k;
	double m;

	for (k = 0; k < mat->r; k++) {
		if (mat->data[k][k] == 0.0)
			return 1;

		for (i = k + 1; i < mat->r; i++) {
			m = mat->data[i][k] / mat->data[k][k];

			for (j = k; j < mat->c; j++)
				mat->data[i][j] -= m * mat->data[k][j];

			for (j = 0; j < b->c; j++)
				b->data[i][j] -= m * b->data[k][j];
		}
	}
		return 0;
}

