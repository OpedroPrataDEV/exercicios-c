#include<stdio.h>
int main(void){
    int escolha;
    int gasolina=0;
    int alcool=0;
    int diesel=0;
    do{
        scanf("%d",&escolha);
        if(escolha==1){
            alcool+=1;
        }else if(escolha==2){
            gasolina+=1;
        }else if(escolha==3){
            diesel+=1;
        }
    }while(escolha!=4);
    printf("MUITO OBRIGADO\n");
    printf("Alcool: %d\n",alcool);
    printf("Gasolina: %d\n",gasolina);
    printf("Diesel: %d\n",diesel);
    return 0;
}