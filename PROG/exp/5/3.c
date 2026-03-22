#include <stdio.h>
#include <math.h>

void cartesianas_polares(float x, float y, float *r, float *theta) {
    *r = sqrt(x * x + y * y);
    *theta = atan2(y, x);
}

void polares_cartesianas(float r, float theta, float *x, float *y) {
    *x = r * cos(theta);
    *y = r * sin(theta);
}

int main() {
    float x, y, r, theta;

    // Teste: Cartesianas -> Polares
    printf("Coordenadas cartesianas (x y): ");
    scanf("%f %f", &x, &y);
    cartesianas_polares(x, y, &r, &theta);
    printf("Polares: r = %.2f, theta = %.2f rad\n", r, theta);

    // Teste: Polares -> Cartesianas
    printf("Coordenadas polares (r theta): ");
    scanf("%f %f", &r, &theta);
    polares_cartesianas(r, theta, &x, &y);
    printf("Cartesianas: x = %.2f, y = %.2f\n", x, y);

    return 0;
}
