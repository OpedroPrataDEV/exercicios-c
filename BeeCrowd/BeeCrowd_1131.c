#include<stdio.h>
int main(void){
    int inter;
    int gremio;
    int total=0;
    int vitoriasinter=0;
    int vitoriasgremio=0;
    int empates=0;
    int novo=0;
    while(1){
        scanf("%d %d",&inter,&gremio);
        total+=1;
        if(inter>gremio){
            vitoriasinter+=1;
        }else if(gremio>inter){
            vitoriasgremio+=1;
        }else{
            empates+=1;
        }
        printf("Novo grenal (1-sim 2-nao)\n");
        scanf("%d",&novo);
        if(novo!=1){
            break;
        }

    }
    printf("%d grenais\n",total);
    printf("Inter:%d\n",vitoriasinter);
    printf("Gremio:%d\n",vitoriasgremio);
    printf("Empates:%d\n",empates);
    if(vitoriasgremio>vitoriasinter){
        printf("Gremio venceu mais\n");
    }else if(vitoriasinter>vitoriasgremio){
        printf("Inter venceu mais");
    }
    return 0;
}