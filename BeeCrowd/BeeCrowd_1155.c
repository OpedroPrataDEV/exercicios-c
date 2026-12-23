#include<stdio.h>
int main(void){
    float s=1;
    int num=1;
    float soma=0;
    while(num<=100){
        soma+=s/num;
        num+=1;
    }
    printf("%.2f\n",soma);
}