#include <stdio.h>
#include <math.h>

int main(){
    int i=0,num,soma,bin,j ,dec = 0;
    printf("digite um número binário: ");
    scanf("%d",&bin);
    while(bin != NULL ){
        num = bin % 10;
        bin = bin / 10;
        if(num == 1){
            for(j = 0; j < i; j++){
                num = num * 2;
            }
        }
        dec = dec + num;
        i ++;
    }
    printf("o número em decimal é: %d",dec);
}