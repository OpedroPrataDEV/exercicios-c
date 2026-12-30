#include<stdio.h>
int main(void){
    int num;
    scanf("%d",&num);
    int vet[10]={num};
    for(int i=1;i<10;i++){
        vet[i]=vet[i-1]*2;
    }
    for(int i=0;i<10;i++){
        printf("N[%d] = %d\n",i,vet[i]);
    }
    return 0;
    
}