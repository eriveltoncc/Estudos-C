#include<stdio.h>
int main(){
	setbuf(stdout, NULL);

	//Poderia usar um float ao inves do int

	int nota1, nota2, nota3, nota4, media = 0;

	printf("Digita a primeira nota: ");
	scanf("%d", &nota1);

	//Quando usar o float aqui eu inform %F ao inves de %d
	printf("Digite a segunda nota: ");
	scanf("%d", &nota2);

	printf("Digite a terceita nota: ");
	scanf("%d", &nota3);

	printf("Digite a quarta nota: ");
	scanf("%d", &nota4);

	media = nota1 + nota2 + nota3 + nota4;

	float media_decimal = (float)media / 4;

	// %.2f quando quero duas casas decimais
	printf("A nota media é: %.2f", media_decimal);

	return 0;
}
