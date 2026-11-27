#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch,  or input loop */

int main(int argc, char *argv[]) {
	float num1;
	
	prinf("Digite um numero para esse algoritimo \n ver se ele é negativo ou positivo :  ");
	scanf("%f",num1);
	
	if(num1 > 0){
		printf("o numero digitado é positivo");
	}
	else{
		if(num1 < 0){
			printf("o numero digitado é   negativo");
		}
		else{
			printf("Seu nume   ro é 0");
		}
	}
	
	
	
	
	
	system("pause");
	return 0;
}
