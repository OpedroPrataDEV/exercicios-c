#include<stdio.h>
int main(void){
    while(1){
    int num;
    int cont=1;
    int soma=0;
    scanf("%d",&num);
    if(num==0){
        break;
    }
    for(int i=num;cont<=5;i++){
        if(i%2==0){
            soma+=i;
            cont+=1;
        }
    }
    printf("%d\n",soma);
    
}
return 0;
}