#include<stdio.h>
int main(void){
    int num;
    float n1;
    float n2;
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        scanf("%f %f",&n1,&n2);
        if(n2==0){
            printf("divisao impossivel\n");
        }else{
            printf("%.1f\n",n1/n2);
        }
        


    }
    return 0;
}