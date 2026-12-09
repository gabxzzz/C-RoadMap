#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main()
{
    srand(time(NULL));
    char resposta;
    
    //do while que reinicia o jogo caso usuario queira jogar dnv
    do
    {
        int numero = rand() % 101;
        int chute = 0;
        int tentativas = 0;
        int rodada = 10;
        //do while que recomeça o jogo caso o chute for diferente do numero        
        do
        {   
            
            printf("digite um numero entre 0 e 100(voce tem %d tentativas): \n", rodada);
            scanf("%d", &chute);
            tentativas++;
            rodada--;
            //if que verifica quantidade de tentativas 
            if (tentativas < 10)
            {
                //if que diz se o chute ta mais alto, baixo ou certo        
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
                printf("suas tentativas acabaram o numero secreto era %d\n", numero);
                break;
            }
            
        } while (chute != numero);

        printf("voce precisou de %d tentativas\n", tentativas);
        printf("deseja jogar novamente?(s/n)\n");
        scanf(" %c", &resposta);

    } while (resposta == 's');
    



    return 0;
}
