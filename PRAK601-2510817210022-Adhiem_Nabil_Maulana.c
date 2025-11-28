#include <stdio.h>
#include <stdlib.h>

int main() {
    int r, c;

    if (scanf("%d %d", &r, &c) != 2) {
        return 0; 
    }

    int jumlah_elemen = r * c;
    int *semua_elemen = (int *)malloc(jumlah_elemen * sizeof(int));

    for (int i = 0; i < jumlah_elemen; i++) {
        if (scanf("%d", &semua_elemen[i]) != 1) {
            printf("\n");
            free(semua_elemen);
            return 0;
        }
    }

    printf("\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d", semua_elemen[i * c + j]);
            if (j < c - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    free(semua_elemen);
    return 0;
}