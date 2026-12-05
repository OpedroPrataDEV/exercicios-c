#include<stdio.h>
int main(void){
    int n1;
    int n2;
    while(1){
        scanf("%d %d",&n1,&n2);
        if(n1==n2){
            break;
        }else{
            if(n1>n2){
                printf("Decrescente\n");
            }else if(n2>n1){
                printf("Crescente\n");
            }
        }
    }
    return 0;
}