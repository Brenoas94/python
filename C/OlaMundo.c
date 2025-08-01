#include <stdio.h>

int main()
{
    float Peso;
    float altura;
    float imc=0;

    
    printf("informe seu peso:");
    scanf("%f", &Peso);
     printf("informe sua altura:");
    scanf("%f", &altura);

    imc = Peso/(altura*altura);
    
    printf("seu IMC é: %.2f",imc);
   
    return 0;
}

/* %d: Imprime um inteiro no formato decimal.
 
%i: Equivalente a %d.
 
%f: Imprime um número de ponto flutuante no formato padrão.
 
%e: Imprime um número de ponto flutuante na notação científica.
 
%c: Imprime um único caractere.
 
%s: Imprime uma cadeia (string) de caracteres.*/
