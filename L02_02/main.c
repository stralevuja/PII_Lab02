#include <stdio.h>

int suma_cifara (int b);

int main() {
    int b;
    printf("Unesi broj: ");
    scanf("%d", &b);
    int rez = suma_cifara(b);
    printf("Suma cifara broja je: %d\n", rez);
    return 0;
}

int suma_cifara (int b) {
    if (b == 0) {
        return 0;
    }
    return (b%10) + suma_cifara(b/10);
}