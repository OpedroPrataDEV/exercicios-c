#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(void){
    char string[100];
    char pal[100];
    int tam;
    int comp;
    //printf("Informe a String: ");
    scanf("%99[^\n]",string);
    strlwr(string);
    //printf("%s\n",string);
    tam=strlen(string);
    for(int i=0;i<=tam;i++){
        pal[i]=string[tam-1-i];
    }
    //printf("%s",pal);
    comp=strcmp(string,pal);
    if(comp==0){
        printf("Palavra Palindroma\n");

    }else{
        printf("Nada a Ver\n");
    }
    return 0;
}