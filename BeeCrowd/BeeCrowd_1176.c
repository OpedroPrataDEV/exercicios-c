#include<stdio.h>
int main(void){
    int casos;
    scanf("%d",&casos);
    for(int i=1;i<=casos;i++){
        int n1=0;
        int n2=1;
        int auxiliar;
        
        int num;
        int cont=2;
        scanf("%d",&num);
        if(num==0){
            printf("Fib(%d) = %d\n",num,0);
        }else if(num==1){
            printf("Fib(%d) = %d\n",num,1);
        }else{
            do{
                auxiliar=n1;
                n1=n2;
                n2=auxiliar+n2;
                cont+=1;
            }while(cont<=num);
            printf("Fib(%d) = %d\n",num,n2);
        }
    }
    return 0;
}