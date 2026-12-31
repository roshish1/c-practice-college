#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, det, p, q;

    printf("Enter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a == 0) {
        printf("Not a quadratic equation");
        return 0;
    }

    det = b * b - 4 * a * c;
    p = -b / (2 * a);
    q = sqrt(fabs(det)) / (2 * a);

    if (det >= 0)
        printf("Roots: %.2f and %.2f", p + q, p - q);
    else
        printf("Roots: %.2f + %.2fi and %.2f - %.2fi", p, fabs(q), p, fabs(q));

    return 0;
}