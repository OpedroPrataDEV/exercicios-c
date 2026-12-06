#include<stdio.h>
int main(void){
    int senha=2002;
    int num;
    do{
        scanf("%d",&num);
        if(num==senha){
            printf("Acesso Permitido\n");
        }else{
            printf("Senha Invalida\n");
        }
    }while(num!=senha);
    return 0;
}
