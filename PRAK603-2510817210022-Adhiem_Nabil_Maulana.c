#include <stdio.h>
#include <stdlib.h>

int main() {
    int b, c;

    if (scanf("%d %d", &b, &c) != 2) {
        return 0;
    }

    if (b != c) {
        printf("Jumlah tidak sama");
        return 0;
    }

    int N = b;
    int *baris_1 = (int *)malloc(N * sizeof(int));
    int *baris_2 = (int *)malloc(N * sizeof(int));
    int *hasil_perkalian = (int *)malloc(N * sizeof(int));

    for (int i = 0; i < N; i++) {
        if (scanf("%d", &baris_1[i]) != 1) {
            free(baris_1);
            free(baris_2);
            free(hasil_perkalian);
            return 0;
        }
    }

    for (int i = 0; i < N; i++) {
        if (scanf("%d", &baris_2[i]) != 1) {
            free(baris_1);
            free(baris_2);
            free(hasil_perkalian);
            return 0;
        }
    }

    for (int i = 0; i < N; i++) {
        hasil_perkalian[i] = baris_1[i] * baris_2[i];
    }

    printf("\n");
    for (int i = 0; i < N; i++) {
        printf("%d", hasil_perkalian[i]);
        if (i < N - 1) {
            printf(" ");
        }
    }

    free(baris_1);
    free(baris_2);
    free(hasil_perkalian);

    return 0;
}