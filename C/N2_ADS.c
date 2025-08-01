#include <stdio.h>

int main(){

    int idade, matricula;
    float altura;
    char nome[50];

    printf("Digite seu Nome: \n");
    scanf("%s", &nome);
        
    printf("Digite sua idade: \n");
    scanf("%d", &idade);
    
    printf("Digite sua matrícula: \n");
    scanf("%d", &matricula);

    
    printf("Digite sua Altura: \n");
    scanf("%f", &altura);

     printf("Nome do Aluno: %s - Matrícula: %d\n",nome,matricula);
    printf("altura: %f\n",altura);

}