#include<stdio.h>
int somaVetor(int vet[],int indice){
    if(indice==0){
        return vet[indice];
    }else{
        return vet[indice]+somaVetor(vet,indice-1);
    }
}
int main(void){
    int vet[5]={1,2,3,4,5};
    printf("Soma dos elementos do vetor: %d",somaVetor(vet,4));
}