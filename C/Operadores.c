#include <stdio.h>
#include<stdlib.h>

int main()
{
    int numero = 20,numero2,numeor3,resultado=0;

     printf("Digite número 1: \n");
    scanf("%d", &numero2);
     printf("Digite número 2: \n");
    scanf("%d", &numeor3);
    /* code */

    resultado=numero2+numeor3;

    printf("Resultado: %d \n",resultado);

    resultado *=2;
    
    printf("Resultado: %d \n",resultado);

    
    resultado ++;
    
    printf("Resultado: %d \n",resultado);
    
    resultado /= resultado;
    
    printf("Resultado: %d \n",resultado);


    return 0;
}
