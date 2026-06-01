#include <stdio.h>

int main() {
    int n, a = 0, b = 1, proximo;

    printf("Quantos termos deseja mostrar? ");
    scanf("%d", &n);

    printf("Sequencia de Fibonacci:\n");

    for(int i = 0; i < n; i++) {
        printf("%d ", a);

        proximo = a + b;
        a = b;
        b = proximo;
    }

    return 0;
}