#include <stdio.h>
int main () {
 char nome[30], sexo;
 int idade;

 for(int i=1; i<=20; i++){
    printf("Digite seu nome \n");
    scanf("%s", &nome);

    printf("Digite sua idade \n");
    scanf("%d", &idade);

    printf("Digite seu sexo (m ou f) \n");
    fflush(stdin);
    scanf("%c", &sexo);

    if (sexo == 'm' &&idade >=21) {
    printf("%s é do sexo masculino e tem mais de 21 anos \n", nome);

    }



 }


}
