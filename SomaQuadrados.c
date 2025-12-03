#include<stdio.h>

int main(){
			setbuf(stdout, NULL);
			int numero1, numero2, numero3, quadrado, quadrado2, quadrado3, soma = 0;


			printf("Digite o numero1: ");
			scanf("%d", &numero1);
			quadrado = numero1 * numero1;
			printf("O numero quadadro do numero1 é %d\n", quadrado);


			printf("Digite o numero2: ");
			scanf("%d", &numero2);
			quadrado2 = numero2 * numero2;
			printf("O numero quadadro do numero2 é %d\n", quadrado2);


			printf("Digite o numero3: ");
			scanf("%d", &numero3);
			quadrado3 = numero3 * numero3;
			printf("O numero quadadro do numero3 é %d\n", quadrado3);

			soma = quadrado + quadrado2 + quadrado3;

			printf("A soma dos quadrados é %d", soma);

			return 0;


}
