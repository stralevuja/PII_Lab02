#include <stdio.h>

int suma (int *niz, int n);

int main() {
    int n;
    printf("Unesi broj elemenata niza: ");
    scanf("%d", &n);
    int niz[n];
    printf("Unesi elemente niza:\n");
    for(int i=0; i<n; i++) {
        scanf("%d", &niz[i]);
    }
    int rez = suma(niz, n);
    printf("Suma elemenata niza je: %d\n", rez);
    return 0;
}

int suma (int *niz, int n) {
    if(n == 0) {
        return 0;
    }
    return niz[0] + suma(niz+1, n-1);
}