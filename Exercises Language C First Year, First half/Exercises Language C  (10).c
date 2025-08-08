#include <stdio.h>
int main () {
int next, termos, termo1 = 1, termo2 = 1;

printf("Os termos sao: %d %d ", termo1, termo2);

for(termos = 3; termos <= 20; termos++)
{
next = termo1 + termo2;
printf("%d", next);

termo1 = termo2;
termo2 = next;
}

return 0;
}
