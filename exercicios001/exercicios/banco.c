/*João decidiu guardar dinheiro em um cofrinho durante vários dias.
Em alguns dias ele colocou dinheiro no cofrinho, enquanto em outros precisou retirar
uma certa quantia.
Seu objetivo é descobrir:
• o saldo final do cofrinho;
• o maior valor que o cofrinho chegou a possuir.
Entrada
A primeira linha contém um inteiro N, indicando a quantidade de dias.
As próximas N linhas contêm um número inteiro:
• valor positivo representa depósito;
• valor negativo representa retirada.
Saída
Imprima:
• o saldo final;
• o maior saldo atingido.
Exemplo
5
10
20
-5
15
-8
Saída
32
40*/
#include <stdio.h>
int main(){
    int saldo,maior,dias,deposito,retirada,dinheiro;

    maior=0;
    saldo=0;
    
 printf("diga quantos dias vc quer retirar e investir?");
    scanf("%d",&dias);

    while (dias>=1)
    {
        printf("digite o valor que vc quer");
        scanf("%d",&dinheiro);
    
        if (dinheiro>maior)
        {
            maior=dinheiro;
        }
        if (dinheiro>0)
        {
        deposito=deposito + 1; 
        }
        if (dinheiro<0){
        retirada = retirada + 1;
        } 
     dias = dias - 1;  
     saldo = dinheiro + saldo; 
    } 
 printf("o maior saldo foi:%d\n",saldo);
 printf("o maior valor foi:%d\n",maior);
}