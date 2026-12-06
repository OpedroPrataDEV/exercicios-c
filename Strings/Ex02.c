#include<stdio.h>
#include<string.h>
int main(void){
    char string[100];
    char inverso[100];
    int tam;
    printf("Digite a String Original: ");
    scanf("%99[^\n]",string);
    tam=strlen(string);
    printf("String Invertida: ");
    for(int i=0;i<=tam;i++){
        inverso[i]=string[tam-1-i];
    }
    inverso[tam]='\0';
    printf("%s",inverso);
    
}