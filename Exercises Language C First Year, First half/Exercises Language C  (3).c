#include <stdio.h>

int main() {
int codigo, quantidade;
float PUnitario, PTotal;

printf("Digite o codigo do produto: ");
scanf("%d", &codigo);

printf("Digite a quantidade comprada: ");
scanf("%d", &quantidade);

switch (codigo) { //Cuidado com {} por que não funciona sem, perdi 50 horas nisso
case 1001:
PUnitario = 5.32;
break;
case 1324:
PUnitario = 6.45;
break;
case 6548:
PUnitario = 2.37;
break;
case 987:
PUnitario = 5.32;
break;
case 7623:
PUnitario = 6.45;
break;
default:
printf("Código inválido. \n");
}

PTotal = PUnitario * quantidade;
printf("O preco total e: R$ %.2f \n", PTotal); //Mostra até 2 zeros dois da ","

return 0;
}
