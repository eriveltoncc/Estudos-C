#include<stdio.h>



int main(){
	setbuf(stdout, NULL);

	int numero, soma = 0;

	do{
		printf("Informe um numero: ");
		scanf("%d", &numero);

		soma = soma + numero;
	}
	while(numero != 0);

	printf("A soma é %d", soma);


	return 0;
}
