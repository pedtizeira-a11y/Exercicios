#include <stdio.h>
int main () {
 int n[5], maior = 0, i=0,indice=0;
     for ( i = 0; i < 5; i++){
      printf("Digite um numero inteiro:");
      scanf("%d",& n[i]);
       }
    for ( i = 0; i < 5; i++)
    {
      maior=maior+n[i];
      printf("%d",n[i]);
      indice=maior/i;

    }
    
      printf("%d", indice);

}