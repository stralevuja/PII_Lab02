#include <stdio.h>

int clan(int n);

int main() {
    int k;
    printf("Unesi broj clana niza (k>=4): ");
    do {
        scanf("%d", &k);
        if(k < 4) {
            printf("Unesi validan broj: ");
        }
    } while(k < 4);
    printf("n-ti clan niza je: %d\n", clan(k));
    return 0;
}

int clan(int n) {
    if(n == 0) return 0;
    if(n == 1) return 1;
    if(n == 2) return 2;
    if(n == 3) return 3;
    return clan(n-1) + clan(n-2) + clan(n-3);
}