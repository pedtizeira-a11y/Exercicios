


//faz um algoritimo que some valores volte ultimo digito deles e me de a soma de todos os ultimos digitos  e faça  a media deles e se a media for par diga , troxa senao diga bunito //



#include <stdio.h>
int main(){
  int  numero,soma=0,media=1;
   printf( "digite um numero: ");
    scanf("%d",&numero);

  while (numero!=0)
  {
    media=media +1;
    numero = numero %10;
    soma = soma + numero;
    media = soma/media;

      printf( "digite um numero: ");
      scanf("%d",&numero);
   }
   if (media%2==0)
   {
    printf("par seu bobo/n");
   
   if (media % 2 !=0)
   {
    /* code */
   }
   
   printf("impar seu bobo/n");
   }
   printf("a soma dos digitos foi:%d",soma);
   printf("a media e %d " ,media);

}

