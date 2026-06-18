#include <stdio.h>

int main() {
    int numero, espelho = 0,maior, digito;

    printf("Digite um numero: ");
    scanf("%d", &numero);
    maior=numero;

    while (numero > 0) {
        digito = numero % 10;
        espelho = espelho * 10 + digito;
        numero = numero / 10;
    }
    if (espelho==maior){
        printf("sim ele e espelho e vc e o rei\n");
    }else  {
        printf("ele n e espelho ,mas voce ainda é rei");
        }
    

     printf("Numero espelho: %d\n", espelho);

    return 0;
}
    
    
     





