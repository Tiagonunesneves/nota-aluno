#include <stdio.h>

int main(){
	
	float m;
	
	printf("Digite a nota:\n");
	scanf("%f", &m);
	
	if (m >= 7.0){
		printf("Voce foi aprovado(a)!\n");
	} else {
		printf("Voce foi reprovado(a)!\n");
	}
}
