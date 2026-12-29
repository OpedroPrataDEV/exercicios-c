#include<stdio.h>
int main(void){
    int vet[10];
    int num;
    for(int i=0;i<10;i++){
        scanf("%d",&num);
        vet[i]=num;
    }
    for(int i=0;i<10;i++){
        if(vet[i]==0||vet[i]<0){
            printf("X[%d] = %d\n",i,1);
        }else{
            printf("X[%d] = %d\n",i,vet[i]);
        }
    }
    return 0;
}