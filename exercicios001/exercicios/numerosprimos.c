/* Detector de Primos
Problema
Leia vários números inteiros positivos até que seja digitado −1.
Seu programa deve determinar quantos números primos foram informados.
Entrada
A entrada contém vários números inteiros.
A leitura termina quando o valor −1 for digitado.
Saída
Imprima a quantidade de números primos lidos.

4

Algoritmos e Estrutura de Dados Lista Estilo OBI
Exemplo
Entrada
2
4
7
10
13
-1
Saída
36 Detector de Primos
Problema
Leia vários números inteiros positivos até que seja digitado −1.
Seu programa deve determinar quantos números primos foram informados.
Entrada
A entrada contém vários números inteiros.
A leitura termina quando o valor −1 for digitado.
Saída
Imprima a quantidade de números primos lidos.

4

Algoritmos e Estrutura de Dados Lista Estilo OBI
Exemplo
Entrada
2
4
7
10
13
-1
Saída
36 Detector de Primos
Problema
Leia vários números inteiros positivos até que seja digitado −1.
Seu programa deve determinar quantos números primos foram informados.
Entrada
A entrada contém vários números inteiros.
A leitura termina quando o valor −1 for digitado.
Saída
Imprima a quantidade de números primos lidos.

4

Algoritmos e Estrutura de Dados Lista Estilo OBI
Exemplo
Entrada
2
4
7
10
13
-1
Saída
3
*/
#include <stdio.h>
int main(){
 int digito,primo=0;
 printf("qual numero testado?");
 scanf("%d",&digito);
 while (digito!= -1)
 {
if (digito==2)
{
    primo=primo + 1;/* code */
}
else if ((digito%2!= 0) & (digito%digito== 0) & (digito%1==0))
{
    primo = primo + 1; /* code */
}
printf("qual numero testado?");
 scanf("%d",&digito);
 
 }


 
 printf("fim do contador quantidade de primos: %d",primo);

} 