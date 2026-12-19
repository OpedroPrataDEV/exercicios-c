#include<stdio.h>
int main(void){
    int num;
    do{
        scanf("%d",&num);
        for(int i=1;i<=num;i++){
            if(i==num){
                printf("%d\n",i);
            }else{
                printf("%d ",i);
            }
        }
    }while(num!=0);
    return 0;
}