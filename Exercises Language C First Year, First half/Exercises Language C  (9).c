#include <stdio.h>
int main () {
int n,m;

printf("Digite o multiplicando: \n");
scanf("%d", &n);
printf("Digite o multiplicador: \n");
scanf("%d", &m);

for (int i=1; i<m-1; i++){
  n+=n;
}
printf("O resultado e: %d\n", n);

}
