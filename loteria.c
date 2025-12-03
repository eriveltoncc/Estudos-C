#include<stdio.h>
int main(){
	setbuf(stdout, NULL);

	//Poderia usar um float ao inves do int
	int amigo1, amigo2, amigo3, aposta = 0;
	int premio = 100000;

	//Quando usar o float aqui eu inform %F ao inves de %d
	printf("Amigo 1 apostou: ");
	scanf("%d", &amigo1);

	printf("Amigo 2 apostou: ");
	scanf("%d", &amigo2);

	printf("Amigo 3 apostou: ");
	scanf("%d", &amigo3);

	aposta = amigo1 + amigo2 + amigo3;

	float media_decimal1 = premio *((float)amigo1 / aposta);
	printf("Amigo 1 recebeu: %.2f \n", media_decimal1);

	float media_decimal2 = premio *((float)amigo2 / aposta);
	printf("Amigo 2 recebeu: %.2f \n", media_decimal2);

	float media_decimal3 = premio *((float)amigo3 / aposta);
	printf("Amigo 3 recebeu: %.2f \n", media_decimal3);


	return 0;
}
