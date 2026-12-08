#include <stdio.h>

#include <limits.h>

#include <float.h>

int main(void) {

   printf("----- Sizes of Different Data Types -----\n");

   printf("signed char   %2lu byte  %d to %d\n",

          sizeof(signed char), SCHAR_MIN, SCHAR_MAX);

   printf("unsigned char %2lu byte  %u to %u\n",

          sizeof(unsigned char), 0, UCHAR_MAX);

   printf("short %2lu bytes %d to %d\n",

          sizeof(short), SHRT_MIN, SHRT_MAX);

   printf("int %2lu bytes %d to %d\n",

          sizeof(int), INT_MIN, INT_MAX);

   printf("unsigned int  %2lu bytes %u to %u\n",

          sizeof(unsigned int), 0U, UINT_MAX);

   printf("long %2lu bytes %ld to %ld\n",

          sizeof(long), LONG_MIN, LONG_MAX);

   printf("float %2lu bytes %d digit precision\n",

          sizeof(float), FLT_DIG);

   printf("double %2lu bytes %d digit precision\n",

          sizeof(double), DBL_DIG);

 printf("long double   %2lu bytes %d digit precision\n",

          sizeof(long double), LDBL_DIG);

   printf("\n----- Integer operations -----\n");

   int p = 29, q = 4;

   printf("p = %d, q = %d\n", p, q);

   printf("p + q = %d | p - q = %d | p * q = %d | p / q = %d | p %% q = %d\n",

          p + q, p - q, p * q, p / q, p % q);

  printf("\n----- Double operations -----\n");

   double r = 9.0, s = 4.0;

   printf("r = %.1f, s = %.1f\n", r, s);

   printf("r + s = %.2f | r - s = %.2f | r * s = %.2f | r / s = %.2f\n",

          r + s, r - s, r * s, r / s);

   return 0;

}
