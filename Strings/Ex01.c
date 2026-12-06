
#include<stdio.h>
#include<string.h>
int main(void){
    char string[100];
    char copia[100];
    printf("Digite a String: ");
    scanf("%100[^\n]",string);
    printf("String Original: %s\n",string);
    strcpy(copia,string);
    printf("String Copia: %s\n",copia);
    return 0;
    

}
