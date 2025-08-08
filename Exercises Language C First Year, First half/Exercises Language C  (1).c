#include<stdio.h>
#include<math.h>

int main (void)
{
    int op;
    //case 1
    int i, medicao, a;
    //case 2
    int n, b;
    //case 3
    int c;
    //case4
    int d;

    do
    {
        printf("             MENU\n Escolha um numero referente ao calculo:\n 1. Identificando Maior Valor em um Conjunto.\n 2. Calculo Fatorial.\n 3. Sequencia de Fibonacci. \n 4. Filtrando Valores impares. \n 5. Para Sair.\n\n");
        scanf("%d", &op);

        switch (op)
        {
        case 1:
        {

            printf("Identificando Maior Valor em um Conjunto.\n");
            scanf("%d", &op);
            printf("Digite os valores da medicao");
            scanf("%d", medicao);

            for (i = 0; i < 5; i++);
            {
                //medicao[a]
                //scanf("%d", medicao);
            }
            //if (i = 0; i < 5; i++);

            printf("");
            sleep(3);
            system("cls");
        }
        break;

        case 2:
        {
            system("cls");
            printf("Calculo de Fatorial.\n\n");
            scanf("%d", &op);
            printf("Digite o numero que quer fatorar: %d. \n", n);

            for (i = 0; i < 5; i++);
            {

            }
            printf("");
            sleep(3);
            system("cls");
        }
        break;

        case 3:
        {
            system("cls");
            printf("Sequencia de Fibonacci.\n\n");
            scanf("%d", &op);

            for (i = 0; i < 5; i++);
            {

            }
            printf("");
            sleep(3);
            system("cls");
        }
        break;

        case 4:
        {
            system("cls");
            printf("Filtrando Valores Impares.\n\n");
            scanf("%d", &op);

            printf("Digite numeros: \n");
            scanf("%d", &d);

            for (i = 0; i < 5; i++);
            {
                printf("");
            }
            printf("");
            sleep(3);
            system("cls");
        }
        break;

        }
       // default: 0;
       // printf("Tente outro numero.\n\n");
       // scanf("%d", &op);
       // system ("cls");
    }
    while (5 != op);
}
