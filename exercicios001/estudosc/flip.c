#include <stdio.h>

int main() {
    int V[10];
    int i, j, repetido;

    for(i = 0; i < 10; i++) {
        scanf("%d", &V[i]);
    }

    printf("Valores repetidos: ");

    for(i = 0; i < 10; i++) {
        repetido = 0;

        for(j = i + 1; j < 10; j++) {
            if(V[i] == V[j]) {
                repetido = 1;
            }
        }

        if(repetido == 1) {
            printf("%d ", V[i]);
        }
    }

    return 0;
}