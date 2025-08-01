#include<stdio.h>

int main()
{

    int num,cont=1;

    printf("informe Tabuada Desejada \n");
    scanf("%d",&num);

    while (cont<=10)
    {
        printf("%d * %d = %d \n", num,cont,num*cont );

        cont++;
    }
    
    /* code */
    return 0;
}
