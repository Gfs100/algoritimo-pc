#include<stdio.h>
#include<locale.h>

int main() {
setlocale(LC_CTYPE, "");

float PI = 3.141592;
float valor_raio;
float Resultado;

printf("Qual o valor do raio? \n");
scanf("%f", &valor_raio);

Resultado = 2 * PI * valor_raio;

printf("O valor do perímetro é: cm %.2f", Resultado);

return 0;
}
