#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("");
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int jumlah_elemen = n * n;

    int *A = (int *)malloc(jumlah_elemen * sizeof(int));
    int *B = (int *)malloc(jumlah_elemen * sizeof(int));
    int *C = (int *)malloc(jumlah_elemen * sizeof(int));

    printf("Matriks A\n");
    for (int i = 0; i < jumlah_elemen; i++) {
        if (scanf("%d", &A[i]) != 1) {
            free(A); free(B); free(C);
            return 0;
        }
    }

    printf("Matriks B\n");
    for (int i = 0; i < jumlah_elemen; i++) {
        if (scanf("%d", &B[i]) != 1) {
            free(A); free(B); free(C);
            return 0;
        }
    }

    for (int i = 0; i < jumlah_elemen; i++) {
        C[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int jumlah = 0;
            for (int k = 0; k < n; k++) {
                jumlah += A[i*n + k] * B[k*n + j];
            }
            C[i*n + j] = jumlah;
        }
    }

    printf("\nOutput:\n");
    printf("Matriks AxB\n");
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", C[i*n + j]);
            if (j < n - 1) printf(" ");
        }
        printf("\n");
    }

    free(A);
    free(B);
    free(C);

    return 0;
}