#include<stdio.h>
int main(void){
    int escolha=1;
    float nota;
    float media;
    while(escolha==1){
        int cont=0;
        float total=0;
        while(cont<2){
            scanf("%f",&nota);
            if(nota<0||nota>10){
                printf("nota invalida\n");
            }else{
                total+=nota;
                cont+=1;
            }
        }
        media=total/2;
        printf("media = %.2f\n",media);
        printf("novo calculo (1-sim 2-nao)\n");
        scanf("%d",&escolha);
        while(1){
            if(escolha!=1 && escolha!=2){
                printf("novo calculo (1-sim 2-nao)\n");
                scanf("%d",&escolha);
            }
            else{
                break;
            }
        }
        }
        return 0;
       
        
    }
