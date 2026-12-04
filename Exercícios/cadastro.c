#include <stdio.h>
#include <stdlib.h>

int main()
{
int idade = 0;
float altura = 0;

printf("qual a sua idade?\n");
scanf("%d", &idade);

printf("qual sua altura?\n");
scanf("%f", &altura);

printf("idade:%d\t\n", idade);
printf("altura:%.2f\t\n", altura);

return 0;
}