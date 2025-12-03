#include <stdio.h>

int main () {
	setbuf(stdout, NULL);
	int idade;
	printf("Qual a sua idade? ");
	scanf("%d", &idade);

	if(idade <18){
		printf("Voce é menor de idade. \n");
	} else if (idade >18 && idade <60){
		printf("Voce é um adulto. \n");
	} else if (idade > 60){
		printf("Voce é um idoso. \n");
	}

	printf("Sua idade é %d\n", idade);


	return 0;
}
