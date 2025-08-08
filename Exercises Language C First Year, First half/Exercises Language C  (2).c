#include <stdio.h>

int main() {
float saldoMedio, credito;

printf("Digite o saldo medio do cliente: ");
scanf("%f", &saldoMedio);

if (saldoMedio >= 0 && saldoMedio <= 200)
credito = 0;
else if (saldoMedio >= 201 && saldoMedio <= 400) //mesmas funções das outras questoes
credito = saldoMedio * 0.20; //multiplicação necessaria pro credito
else if (saldoMedio >= 401 && saldoMedio <= 600)
credito = saldoMedio * 0.30;
else if (saldoMedio > 600)
credito = saldoMedio * 0.40;
else
credito = 0;


printf("Saldo medio: %.2f \n", saldoMedio);
printf("Valor do credito: %.2f \n", credito);

return 0;
}
