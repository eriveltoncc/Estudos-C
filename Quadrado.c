#include<stdio.h>

int main(){
	setbuf(stdout, NULL);


	int numero1, quadrado = 0;


	printf("Digite o primeiro numero: ");
	scanf("%d", &numero1);


	quadrado = numero1 * numero1;


	printf("A quadrado dos valores é: %d", quadrado);

	return 0;
}
