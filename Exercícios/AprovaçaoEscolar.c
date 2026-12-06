#include <stdio.h>
#include <stdlib.h>

int main()
{
    float n1, n2, media;
    

    printf("digite a primeira nota: \n");
    scanf("%f", &n1);

    printf("digite a segunda nota: \n");
    scanf("%f", &n2);

    media = (n1 + n2) / 2;

    if(media >= 6)
    {
        printf("a media do aluno foi %.2f o aluno esta aprovado!", media);
    }
    else
    {
        printf("a media do aluno foi %.2f e o aluno esta reprovado!", media);
    }

    return 0;
}