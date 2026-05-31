#include <stdio.h>
#include <stdlib.h> 


int fibonacci(int n) {
    if (n == 0) {
        return 0; 
    } else if (n == 1) {
        return 1; 
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2); 
    }
}

int main() {
    int n, i;

    printf("Digite quantos termos da sequencia deseja: ");
    scanf("%d", &n);

    printf("Sequencia de Fibonacci com %d termos:\n", n);
    for (i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");

    system("pause"); 
    return 0;
}
