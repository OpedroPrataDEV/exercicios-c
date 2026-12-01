#include<stdio.h>
int main(void){
    int i=1;
    int j=60;
    do{
        printf("I=%d J=%d\n",i,j);
        i+=3;
        j-=5;
    }while(j>-1);
    return 0;
}