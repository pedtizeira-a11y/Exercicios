#include <stdio.h>

float operacao(int calc,int a,int b){
    float resultado;
    if (calc==1)
    {
        resultado = a+b;
    }
    if (calc==2)
    {
        resultado=a-b;
    }
    if (calc==3)
    {
        resultado=a*b;
    }
    if (calc==4)
    {
        if (b!=0)
        {
            resultado=a/b;
        }
        else{
            printf("foi zero seu besta");
        }
    }
    return resultado;
}

int main(){
    int digito1,digito2,operacion;
    float resultado2;

    printf("digite o que vc quer se for 1,2,3,4 , adição ,sub,div ou mult");
    scanf("%d",&operacion);
    scanf("%d",&digito1);
    scanf("%d",&digito2);

    resultado2 = operacao(operacion,digito1,digito2);
    printf("%f",resultado2);
    

    return 0;
}
