#include<stdio.h>
int main(void){
    int vet[20];
    int tam=20;
    int auxiliar;
    for(int i=0;i<20;i++){
        scanf("%d",&vet[i]);
    }
    for(int i=0;i<=9;i++){
        auxiliar=vet[i];
        vet[i]=vet[tam-1-i];
        vet[tam-1-i]=auxiliar;
    }
    for(int i=0;i<20;i++){
        printf("N[%d] = %d\n",i,vet[i]);
    }
    return 0;
}