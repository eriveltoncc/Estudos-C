#include<stdio.h>

int main(){
	setbuf(stdout, NULL);


	int numero1, numero2, numero3, soma = 0;


	printf("Digite o primeiro numero: ");
	scanf("%d", &numero1);

	printf("Digite o segundo numero: ");
	scanf("%d", &numero2);

	printf("Digite o terceiro numero: ");
	scanf("%d", &numero3);

	soma = numero1 + numero2 + numero3;


	printf("A soma dos valore é: %d", soma);

	return 0;
}
