#include<stdio.h>
int main(void){
    int num;
    int total=0;
    int coelho=0;
    int sapo=0;
    int rato=0;
    int atual;
    float pcoelho;
    float psapo;
    float prato;
    char bicho;
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        scanf("%d %c",&atual,&bicho);
        total+=atual;
        if(bicho=='C'||bicho=='c'){
            coelho+=atual;
        }
        else if(bicho=='R'||bicho=='r'){
            rato+=atual;
        }
        else if(bicho=='S'||bicho=='s'){
            sapo+=atual;
        }
    }
    pcoelho=(coelho*100.0)/total;
    psapo=(sapo*100.0)/total;
    prato=(rato*100.0)/total;
    printf("Total: %d cobaias\n",total);
    printf("Total de coelhos: %d\n",coelho);
    printf("Total de ratos: %d\n",rato);
    printf("Total de sapos: %d\n",sapo);
    printf("Percentual de coelhos: %.2f %%\n",pcoelho);
    printf("Percentual de ratos: %.2f %%\n",prato);
    printf("Percentual de sapos: %.2f %%\n",psapo);
    return 0;
}