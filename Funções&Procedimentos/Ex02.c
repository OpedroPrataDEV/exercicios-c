#include<stdio.h>
#include<time.h>
#include<stdlib.h>
void preencheMatriz(int mat[][2],int linhas,int colunas){
    for(int i=0;i<linhas;i++){
        for(int j=0;j<colunas;j++){
            mat[i][j]=rand()%101;
        }
    }
}
void imprimeMatriz(int mat[][2],int linhas,int colunas){
    for(int i=0;i<linhas;i++){
        for(int j=0;j<colunas;j++){
            printf("[%d]",mat[i][j]);
        }
        printf("\n");
    }
}
int somaColuna(int mat[][2],int linhas,int colunas){
    int soma=0;
    for(int i=0;i<linhas;i++){
        soma+=mat[i][colunas];
    }
    return soma;
}
int main(void){
    srand(time(NULL));
    int linhas=4;
    int colunas=5;
    int mat[linhas][colunas];
    preencheMatriz(mat,linhas,colunas);
    imprimeMatriz(mat,linhas,colunas);
    printf("%d\n",somaColuna(mat,linhas,1));
}