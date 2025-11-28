#include <stdio.h>
#include <stdlib.h>

int main() {
    int jumlah_ruangan;

    if (scanf("%d", &jumlah_ruangan) != 1) {
        return 0; 
    }

    int *b = (int *)malloc(jumlah_ruangan * sizeof(int));
    int *c = (int *)malloc(jumlah_ruangan * sizeof(int));

    for (int i = 0; i < jumlah_ruangan; i++) {
        if (scanf("%d", &b[i]) != 1) {
            free(b);
            free(c);
            return 0;
        }
    }

    c[0] = b[0]; 

    for (int i = 1; i < jumlah_ruangan; i++) {
        int x = b[i];
        int y = i + 1;
        int z = x * y;
        c[i] = z;
    }

    printf("\nOutput:\n");

    for (int i = 0; i < jumlah_ruangan; i++) {
        printf("%d", c[i]);
        if (i < jumlah_ruangan - 1) {
            printf(" ");
        }
    }

    free(b);
    free(c);

    return 0;
}