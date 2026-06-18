#include <stdio.h>
int main(){
    int dinheiro=0,cd100=0,cd50=0,cd10=0;
    printf("digite quanto de dinheiro vc quer investir");
    scanf("%d",&dinheiro);

    while (dinheiro!=0)
    {
while(dinheiro/100 >=1)
{
    
    cd100=cd100 +1 ;
    dinheiro= dinheiro % 100;
}
while(dinheiro/50 >=1)
{
    
    cd50=cd50+1;
    dinheiro=dinheiro%50;
}
while(dinheiro/10)
{

cd10=cd10 + 1;
dinheiro=dinheiro %10;
}
 printf("digite quanto de dinheiro vc quer investir");
    scanf("%d",dinheiro);
 }
 printf("%d",cd100);
 printf("%d",cd50);
 printf("%d",cd10);

}