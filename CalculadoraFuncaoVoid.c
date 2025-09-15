#include <stdio.h>
#include <string.h>
#include <locale.h>



float somar(float num1, float num2);
float subtrair(float num1, float num2);
float multiplicacao(float num1, float num2);
float divisao(float num1, float num2);
int resposta;
float num1,num2;


int main() 
{
	int conta;
	
	setlocale(LC_ALL, "");
	
	printf("Olá  \n");
	printf("Digite o número de qual cálculo quer fazer: \n");
	printf("1 - Soma \n");
	printf("2 - Subtração \n");
	printf("3 - Multiplicação \n");
	printf("4 - Divisão \n");
	scanf("%i", &conta);

	
	printf("Digite o primeiro número: \n");
	scanf("%f", &num1);
	printf("Digite o primeiro número: \n");
	scanf("%f", &num2);
		
	// Chamada da função e passando dois valores do tipo float
	//float resultado = somar(2.5 , 2.5); //5
	
	switch(conta){
		case 1:
			printf("O resultado da soma é: %f", somar(num1,num2) );
			break;
			
		case 2:
			printf("O resultado da subtração é: %f", subtrair(num1,num2) );
			break;
			
		case 3:
			printf("O resutlado da multiplicação é: %f", multiplicacao(num1,num2) );
			break;
			
		case 4:
			printf("O resultado da divisão é: %f", divisao(num1,num2) );
			break;
			
		default:
			printf("Opção inválida");
							 
	} 
	
	
	return 0;	
}

/**
 * Declaração do corpo da função, ou seja, tudo que ela precisa 
 * realizar. E dos parâmetros (forma com que a função 
 * "se comunica" com o mundo exterior.
 * Note também que existe o float antes do nome da função, 
 * isso denota o tipo de retorno da função, com o comando 
 * return no final.
 */
float somar(float num1, float num2)
{
   float valor_somado = num1 + num2;
   
   return valor_somado;
}

float subtrair(float num1, float num2)
{
   float valor_subtraido = num1 - num2;
   
   return valor_subtraido;
}

float multiplicacao(float num1, float num2)
{
	float valor_multiplicado = num1 * num2;
	
	return valor_multiplicado;
}

float divisao(float num1, float num2)
{
	float valor_dividido = num1 / num2;
	
	return valor_dividido;
}

void saudacao()
{
   printf("Olá, tudo bem? \n");
}
