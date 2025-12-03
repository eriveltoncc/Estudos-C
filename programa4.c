#include<stdio.h>
// estrutura de repetiçao while
//utilizado quando precisa de um loop
// onde nao se tenha um numero fixo de elementos
//mas que tenha um criterio de parada
//antes de iniciar o loop a condiçao é checada.
int main(){
	setbuf(stdout, NULL);
	int numero, soma = 0;

	printf("Informe um numero: ");
	scanf("%d", &numero);

	while(numero != 0){
		soma = soma + numero;

		printf("Informe um numero: ");
		scanf("%d", &numero);
	}

	printf("A soma é %d", soma);


	return 0;
}
