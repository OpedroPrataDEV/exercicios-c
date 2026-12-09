#include<stdio.h>
int main(void){
    int cont=0;
    float nota=0;
    float total=0;
    float media=0;
    while(cont<2){
        scanf("%f",&nota);
        if(nota<0 || nota>10){
            printf("nota invalida\n");
        }else{
            total+=nota;
            cont+=1;
        }
    }
    media=total/2.0;
    printf("media = %.2f\n",media);
    return 0;

}