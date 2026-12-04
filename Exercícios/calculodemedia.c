#include <stdio.h>
#include <stdlib.h>

int main()
{
    float n1, n2, n3;

    printf("digite a primeira nota: \n");
    scanf("%f", &n1);

    printf("digite a segunda nota: \n");
    scanf("%f", &n2);

    printf("digite a terceira nota: \n");
    scanf("%f", &n3);

    float media = (n1 + n2 + n3) / 3;

    printf("a media das notas e de %.2f\n", media);

    return 0;
}