#include<stdio.h>
int main(void){
    int n1=0;
    int n2=1;
    int medio;
    int qtd;
    scanf("%d",&qtd);
    for(int i=1;i<=qtd;i++){
        if(i==qtd){
            printf("%d\n",n1);
        }else{
            printf("%d ",n1);
        }
        medio=n1;
        n1=n2;
        n2=n2+medio;
    }
    return 0;
}