#include<stdio.h>
int main(void){
    int n1;
    int n2;
    
    while(1){
        int soma=0;
        scanf("%d %d",&n1,&n2);
        if(n1<=0 || n2<=0){
            break;}
        if(n1>n2){
            for(int i=n2;i<=n1;i++){
                soma+=i;
                printf("%d ",i);

            }
            printf("Sum=%d\n",soma);
        }else if(n2>n1){
            for(int i=n1;i<=n2;i++){
                soma+=i;
                printf("%d ",i);

            }
            printf("Sum=%d\n",soma);
        }else{
            printf("%d Sum=0\n",n1);
        }

    }
    return 0;
}
