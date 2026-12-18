#include<stdio.h>
int calculaSoma(int num){
    if(num==1){
        return 1;
    }
    else{
        return num+calculaSoma(num-1);
    }
}
int main(void){
    int num;
    printf("Digite ate que numero voce deseja ver a P.A: ");
    scanf("%d",&num);
    printf("%d",calculaSoma(num));
}