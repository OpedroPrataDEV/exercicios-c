#include<stdio.h>
void imprimirMaior(float vet[12]){
    float maior=-999;
    int mes;
    for(int i=0;i<=11;i++){
        if(vet[i]>maior){
            maior=vet[i];
            mes=i;
        }
    }
    if(mes+1==1){
        printf("A maior temperatura foi %.2f no mes de JANEIRO\n",maior);
    }else if(mes+1==2){
        printf("A maior temperatura foi %.2f no mes de FEVEREIRO\n",maior);
    }else if(mes+1==3){
        printf("A maior temperatura foi %.2f no mes de MARCO\n",maior);
    }else if(mes+1==4){
        printf("A maior temperatura foi %.2f no mes de ABRIL\n",maior);
    }else if(mes+1==5){
        printf("A maior temperatura foi %.2f no mes de MAIO\n",maior);
    }else if(mes+1==6){
        printf("A maior temperatura foi %.2f no mes de JUNHO\n",maior);
    }else if(mes+1==7){
        printf("A maior temperatura foi %.2f no mes de JULHO\n",maior);
    }else if(mes+1==8){
        printf("A maior temperatura foi %.2f no mes de AGOSTO\n",maior);
    }else if(mes+1==9){
        printf("A maior temperatura foi %.2f no mes de SETEMBRO\n",maior);
    }else if(mes+1==10){
        printf("A maior temperatura foi %.2f no mes de OUTUBRO\n",maior);
    }else if(mes+1==11){
        printf("A maior temperatura foi %.2f no mes de NOVEMBRO\n",maior);
    }else if(mes+1==12){
        printf("A maior temperatura foi %.2f no mes de DEZEMBRO\n",maior);
    }
}
void imprimirMenor(float vet[12]){
    float menor=999;
    int mes;
    for(int i=0;i<=11;i++){
        if(vet[i]<menor){
            menor=vet[i];
            mes=i;
        }
    }
    if(mes+1==1){
        printf("A menor temperatura foi %.2f no mes de JANEIRO\n",menor);
    }else if(mes+1==2){
        printf("A menor temperatura foi %.2f no mes de FEVEREIRO\n",menor);
    }else if(mes+1==3){
        printf("A menor temperatura foi %.2f no mes de MARCO\n",menor);
    }else if(mes+1==4){
        printf("A menor temperatura foi %.2f no mes de ABRIL\n",menor);
    }else if(mes+1==5){
        printf("A menor temperatura foi %.2f no mes de MAIO\n",menor);
    }else if(mes+1==6){
        printf("A menor temperatura foi %.2f no mes de JUNHO\n",menor);
    }else if(mes+1==7){
        printf("A menor temperatura foi %.2f no mes de JULHO\n",menor);
    }else if(mes+1==8){
        printf("A menor temperatura foi %.2f no mes de AGOSTO\n",menor);
    }else if(mes+1==9){
        printf("A menor temperatura foi %.2f no mes de SETEMBRO\n",menor);
    }else if(mes+1==10){
        printf("A menor temperatura foi %.2f no mes de OUTUBRO\n",menor);
    }else if(mes+1==11){
        printf("A menor temperatura foi %.2f no mes de NOVEMBRO\n",menor);
    }else if(mes+1==12){
        printf("A menor temperatura foi %.2f no mes de DEZEMBRO\n",menor);
    }
}
int main(void){
    float vet[12];
    for(int i=0;i<=11;i++){
        printf("Digite a temperatura do Mes %d: ",i+1);
        scanf("%f",&vet[i]);
    }
    imprimirMaior(vet);
    imprimirMenor(vet);
}
