
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int idade = 0;
    float altura = 0;
    char nome[50];

    printf("Qual e o seu nome?\n");
    scanf("%s", nome);

    printf("Qual e sua idade?\n");
    scanf("%d", &idade);

    printf("Qual e sua altura?\n");
    scanf("%f", &altura);

    printf("\nNome: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("Altura: %.2f\n", altura);

    system("pause");

    return 0;
}

