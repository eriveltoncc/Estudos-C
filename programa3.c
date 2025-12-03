#include <stdio.h>
int main(){
	setbuf(stdout, NULL);
	//Variaveis
	int numero, soma = 0;

	// enquanto i for menor que 5 interaçoes, ele incrementa 1, ou seja, preciso digitar 5 vezes ate ele ter a saida no print
	//Esse soma = 0 se recomenda usar para quando ter um varvael que nao sera informada, pois quando fizer parte de uma funcao ela vai trazer lixo de memeoria
	// i = 0 inicializaçao
	// i < 5 criterio de parada
	// i++ forma de incremento
	for(int i = 0; i <5; i++){
	// entrada
	printf("INforme um numero:");
	scanf("%d", &numero);
	//Procvessamento
	soma = soma + numero;
	}

	//saida
	printf("A soma é %d", soma);

	return 0;
}
