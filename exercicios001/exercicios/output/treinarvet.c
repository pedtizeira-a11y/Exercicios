#include <stdio.h>

int main() {
    int vetor[6];
    int i;

    for(i = 0; i <= 6; i++) {
        printf("Digite o %dº numero: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    return 0;
}
