
#include <stdio.h>
#include <math.h>

int main(void)
{
    int a = 1, b = -3, c = 2;
    int delta = (b * b) - (4 * a * c);
    double x1, x2;

    printf("Delta = %d\n", delta);
    if (delta > 0) {
        x1 = (-b - sqrt(delta)) / (2.0 * a);
        x2 = (-b + sqrt(delta)) / (2.0 * a);
        printf("Il existe 2 solutions\nx1 = %f\nx2 = %f\n", x1, x2);
    } else if (delta == 0) {
        x1 = (double)-b / (2.0 * a);
        printf("Il existe 1 solution\nx = %f\n", x1);
    } else
        printf("Il n'existe aucune solution\n");
    return (0);
}
