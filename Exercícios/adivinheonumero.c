#include <stdio.h>
#include <stdlib.h>


int main()
{
    int numero = 30;
    int chute = 0;
    int tentativas = 0;

    do
    {
        printf("digite um numero entre 0 e 100: \n");
        scanf("%d", &chute);
        tentativas++;

        if (chute > numero)
        {
            printf("seu chute foi mais alto\n");
        }
        else if (chute < numero)
        {
            printf("seu chute foi mais baixo\n");
        }
        else
        {
            printf("voce acertou!\n");
        }
    } while (chute != numero);

    printf("voce precisou de %d tentativas", tentativas);
}