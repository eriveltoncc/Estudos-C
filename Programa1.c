//Aulas de Variaves

#include <stdio.h>

int main (){
	setbuf(stdout, NULL);

	int idade;

	printf("Qual é a sua idade? ");


	scanf("%d", &idade);

	printf ("\nA sua idade é %d anos\n", idade);
	return 0;
}
