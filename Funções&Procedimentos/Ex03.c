#include<stdio.h>
void ehPrimo(void){
    int num=0;
    do{
        int cont=0;
        for(int i=1;i<=500;i++){
            if(num%i==0){
                cont+=1;
            }
        }
        if(cont==2){
            printf("%d ehPrimo\n",num);
        }
        num++;
    }while(num<=500);
}
int main(void){
    ehPrimo();
}