#include <stdio.h>

void binario(int n) {
    if (n == 0) {
        printf("0b0\n");
        return;
    }

    int bin[32];
    int i = 0;

    while (n > 0) {
        bin[i] = n % 2;
        n = n / 2;
        i++;
    }

    printf("0b");

    for (int j = i - 1; j >= 0; j--) {
        printf("%d", bin[j]);
    }

    printf("\n");
}

int main() {
    int num;

    for (int i = 0; i < 5; i++) {
        scanf("%d", &num);
        binario(num);
    }

    return 0;
}