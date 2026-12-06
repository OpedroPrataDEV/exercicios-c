#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main(void){
    char string[100];
    char mai[100];
    printf("Informe Sua String: ");
    scanf("%99[^\n]",string);
    
    printf("String Original: %s\n",string);
    strupr(string);
    printf("String Maiuscula: %s\n",string);
    return 0;

}