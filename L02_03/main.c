#include <stdio.h>

void saberi (double *vektor_a, double *vektor_b, double *vektor_rez, int n);

int main() {
    int n;
    printf("Unesi broj elemenata vektora: ");
    scanf("%d", &n);
    double vektor_a[n], vektor_b[n], vektor_rez[n];
    printf("Unesi elemente prvog vektora: ");
    for(int i=0; i<n; i++) {
        scanf("%lf", &vektor_a[i]);
    }
    printf("Unesi elemente drugog vektora: ");
    for(int i=0; i<n; i++) {
        scanf("%lf", &vektor_b[i]);
    }
    saberi(vektor_a, vektor_b, vektor_rez, n);
    printf("Suma vektora je: ");
    for(int i=0; i<n; i++) {
        printf("%lf ", vektor_rez[i]);
    }
    printf("\n");
    return 0;
}

void saberi (double *vektor_a, double *vektor_b, double *vektor_rez, int n) {
    if(n == 0) {
        return;
    }
    vektor_rez[0] = vektor_a[0] + vektor_b[0]; // Sabiranje prvih elemenata vektora
    saberi(vektor_a+1, vektor_b+1, vektor_rez+1, n-1); // Rekurzivni poziv za preostale elemente vektora
}