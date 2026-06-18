#include <stdio.h>
int main(){
 int vet[3],i,repetido=0,j;

 for ( i = 0; i < 3; i++)
 {
    scanf("%d",&vet[i]);
 }
for(i = 0; i < 5; i++)
{
    for(j = i + 1; j < 5; j++)
    {
        if(vet[i] == vet[j])
        {
            repetido=0;
            printf("%d",vet[i]);
        }
    }
}
 
 
 




}