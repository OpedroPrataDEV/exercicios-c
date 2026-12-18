#include<stdio.h>
int calculaPotencia(int base, int expoente){
    if(expoente==0){
        return 1;
    }else{
        return base*calculaPotencia(base,expoente-1);
    }
}
int main(void){
    int base;
    int expoente;
    printf("Informe a Base: ");
    scanf("%d",&base);
    printf("Informe o Expoente: ");
    scanf("%d",&expoente);
    printf("%d",calculaPotencia(base,expoente));
}