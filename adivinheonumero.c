#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main()
{
    srand(time(NULL));
    char resposta;
    

    do
    {
        int numero = rand() % 101;
        int chute = 0;
        int tentativas = 0;
        int rodada = 10;
        do
        {   
            
            printf("digite um numero entre 0 e 100(voce tem %d tentativas): \n", rodada);
            scanf("%d", &chute);
            tentativas++;
            rodada--;

            if (tentativas < 10)
            {
                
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

            }
            else
            {
                printf("suas tentativas acabaram");
                break;
            }
            
        } while (chute != numero);

        printf("voce precisou de %d tentativas\n", tentativas);
        printf("deseja jogar novamente?(s/n)\n");
        scanf(" %c", &resposta);

    } while (resposta == 's');
    



    return 0;
}
//que codigo feio mds desculpa