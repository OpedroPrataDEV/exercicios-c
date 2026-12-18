#include<stdio.h>
int main(void){
    int n1;
    int n2;
    scanf("%d %d",&n1,&n2);
    for(int i=1;i<=n2;i++){
        if(i%n1==0){
            printf("%d",i);
            printf("\n");
        }
        else if(i==n2){
            printf("%d",i);
        }else{
            printf("%d ",i);
        }
        
    }  

    return 0;
}