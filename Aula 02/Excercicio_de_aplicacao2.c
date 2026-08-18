#include<stdio.h>
#include<locale.h>

int main() {
setlocale(LC_CTYPE, "");

float comprimento;
float largura;
float perimetro;
float area;


printf("Qual o comprimento do jardim? \n");
scanf("%f", &comprimento);

printf("Qual a largura do jardim ? \n");
scanf("%f",&largura);

perimetro = 2 * (comprimento + largura);

area = comprimento * largura;

printf("O Perímetro do jardim é %.2f \n", perimetro);

printf("A aréa do jardim é %.2f", area);

return 0;

}
