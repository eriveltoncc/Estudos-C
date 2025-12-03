#include<stdio.h>

int main(){
	setbuf(stdout, NULL);


	//Ela é inicializada para reservar memoria de um numero e para limpar o lixo da memoria
	int numero = 0;

	printf("Digite um numero:");

	scanf("%d", &numero);

	printf("Meu numero é %d",numero);

	return 0;
}
