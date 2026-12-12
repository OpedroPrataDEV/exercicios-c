#include<stdio.h>
int main(void){
    int n1;
    int n2;
    int soma=0;
    scanf("%d",&n1);
    scanf("%d",&n2);
    if(n1>n2){
        for(int i=n2;i<=n1;i++){
            if(i%13!=0){
                soma+=i;
            }
        }
    }else if(n2>n1){
        for(int i=n1;i<=n2;i++){
            if(i%13!=0){
                soma+=i;
            }
        }
    }
    printf("%d\n",soma);
    return 0;
}