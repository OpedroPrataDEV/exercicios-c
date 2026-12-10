#include<stdio.h>
void tamisa(char string[100]){
    int cont=0;
    while(string[cont]!='\0'){
        printf("%c",string[cont]);
        cont++;
    }
}
int main(void){
    char palavra[100];
    printf("Informe a String: ");
    scanf("%99[^\n]",palavra);
    tamisa(palavra);
}