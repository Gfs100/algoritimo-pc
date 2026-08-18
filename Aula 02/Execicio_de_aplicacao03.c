#include<stdio.h>
#include<locale.h>

int main() {
setlocale(LC_CTYPE, "");



int semanas;
float meses;


printf("Qual a quantidade de semana de gestação? \n");
scanf("%d", &semanas);

meses = semanas/ 4;

printf("O tempo de gestação é: %.2f meses \n", meses);

return 0;
}
