#include <stdio.h>

#include <math.h>

int main(void)

{

    double u, a, t, b, c, p;

 

    printf("u (initial velocity) = ");  scanf("%lf", &u);

    printf("a (acceleration)     = ");  scanf("%lf", &a);

    printf("t (time)             = ");  scanf("%lf", &t);

    printf("b = ");  scanf("%lf", &b);

    printf("c = ");  scanf("%lf", &c);

    printf("p = ");  scanf("%lf", &p);

 

    double V = u + a * t;

    double S = u * t + (a * t * t) / 2;

    double T = 2 * a + sqrt(b) + 9 * c;

    double H = sqrt(pow(b, 2) + pow(p, 2));

 

    printf("\nResults\n");

    printf("V = u + at              = %.3f\n", V);

    printf("S = ut + (1/2)at^2      = %.3f\n", S);

    printf("T = 2a + sqrt(b) + 9c   = %.3f\n", T);

    printf("H = sqrt(b^2 + p^2)     = %.3f\n", H);

    return 0;

}

 
