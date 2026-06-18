




#include <stdio.h>
int main(){
int vet[5],i;


for ( i = 0; i < 5; i++)
{ printf("quais digitos:");
  scanf("%d", &vet[i]);
}
  for ( i = 0; i < 5; i++)
  {
    if (vet[i])
    {
        vet[i]=0;
    }
  printf("%d\n",vet[i]);  
  }
  
  

}







