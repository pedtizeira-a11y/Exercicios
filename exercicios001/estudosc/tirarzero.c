#include<stdio.h>


int main() {
    int vet[5];
    int i;

    for(i = 0; i < 5; i++) {
    printf("Digite numero: ");
      scanf("%d", &vet[i]);
    }

    for ( i = 0; i < 5; i++)
    {
        if (vet[i]==0)
        {
            vet[i]=vet[i+1];
            vet[i+1]=0;
        }
    }

    for ( i = 0; i < 4; i++)
    {
        if (vet[i]!=0)
        {
            printf("%d |",vet[i]);
        }            
    }
}

