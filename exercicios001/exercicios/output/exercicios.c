#include <stdio.h>

int main() {
    int vetor[10];
    int i, j, divisores;

    // 1. Preenchimento do vetor pelo usuário
    printf("Digite 10 numeros inteiros:\n");
    for(i = 0; i < 10; i++) {
        printf("Posicao [%d]: ", i);
        scanf("%d", &vetor[i]);
    }

    printf("\n--- Numeros Primos Encontrados ---\n");

    // 2. Varredura do vetor (O 'for' de fora escolhe o número)
    for(i = 0; i < 10; i++) {
        
        // Números menores ou iguais a 1 não são primos
        if (vetor[i] <= 1) {
            continue; // Pula para o próximo número do vetor
        }

        divisores = 0; // Reseta o contador para cada número do vetor

        // 3. O 'for' de dentro testa se o vetor[i] tem outros divisores
        for(j = 2; j < vetor[i]; j++) {
            if(vetor[i] % j == 0) {
                divisores++; // Se achar qualquer divisão exata, conta aqui
                break;       // Se já achou um divisor, não precisa continuar testando
            }
        }

        // 4. Se o contador continuou ZERADO, significa que ele é primo!
        if(divisores == 0) {
            printf("Numero %d encontrado na posicao [%d]\n", vetor[i], i);
        }
    }

    return 0;
}





