#include <stdio.h>

int main() {
    int v[15], i, j, tam;

    tam = 15;

    // Leitura
    for (i = 0; i < 15; i++) {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &v[i]);
    }

    // Compactação: remove os zeros
    i = 0;
    while (i < tam) {
        if (v[i] == 0) {
            // Move tudo uma posição para trás
            for (j = i; j < tam - 1; j++) {
                v[j] = v[j + 1];
            }
            tam--; // vetor ficou menor
            // NÃO incrementa i, verifica o novo v[i]
        } else {
            i++;
        }
    }

    // Exibição
    printf("Vetor compactado: ");
    for (i = 0; i < tam; i++) {
        printf("%d ", v[i]);
    }

    printf("\n");
    return 0;
}