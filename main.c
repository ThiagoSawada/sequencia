#include <stdio.h>

int main() {
    int n;
  
    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Por favor, digite um numero maior ou igual a 1.\n");
        return 0;
    }

    printf("\nCrescente | Decrescente\n");
    printf("------------------------\n");


    for (int i = 1, j = n; i <= n; i++, j--) {
        printf("    %d     |      %d\n", i, j);
    }

    return 0;
}
