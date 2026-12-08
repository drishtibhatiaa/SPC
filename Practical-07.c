#include <stdio.h>

int main(void)

{

   int m = 20, n = 6, res;

   printf("m = %d, n = %d\n\n", m, n);

   puts("[1] Arithmetic");

   printf("  m+n=%d  m-n=%d  m*n=%d  m/n=%d  m%%n=%d\n\n", m + n, m - n, m * n, m / n, m % n);

   puts("[2] Relational");

   printf("  m>n=%d  m<n=%d  m==n=%d  m!=n=%d  m>=n=%d  m<=n=%d\n\n",

          m > n, m < n, m == n, m != n, m >= n, m <= n);

Output    puts("[3] Logical");

   printf("  (m>10 && n>10) = %d\n", m > 10 && n > 10);

   printf("  (m>10 || n>10) = %d\n", m > 10 || n > 10);

   printf("  !(m==n)       = %d\n\n", !(m == n));

   puts("[4] Assignment");

   res = 50;  printf("  res = 50   -> %d\n", res);

   res += m;  printf("  res += m   -> %d\n", res);

   res -= n;  printf("  res -= n   -> %d\n", res);

   res *= 2;  printf("  res *= 2   -> %d\n", res);

   res /= 8;  printf("  res /= 8   -> %d\n", res);

   res %= 5;  printf("  res %%= 5   -> %d\n\n", res);

 

   puts("[5] Increment / Decrement");

   int k = 5, before;

   before = k++; printf("  k++ : used %d, k becomes %d\n", before, k);

   before = ++k; printf("  ++k : used %d, k becomes %d\n", before, k);

   before = k--; printf("  k-- : used %d, k becomes %d\n", before, k);

   before = --k; printf("  --k : used %d, k becomes %d\n\n", before, k);

 

   puts("[6] Bitwise");

   printf("  m&n=%d  m|n=%d  m^n=%d  ~n=%d  m<<2=%d  m>>2=%d\n",

          m & n, m | n, m ^ n, ~n, m << 2, m >> 2);

   return 0;

}

