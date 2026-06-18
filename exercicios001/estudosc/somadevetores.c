#include <stdio.h>

int main() {
    int B[10], A[10], i, j, C[10], G;

    for(i = 0; i < 10; i++) {
        scanf("%d", &A[i]);
    }

    for(j = 0; j < 10; j++) {
        scanf("%d", &B[j]);
    }

    for(G = 0; G < 10; G++) {
        C[G] = A[G] - B[G];
        printf("%d ", C[G]);
    }

    return 0;
}