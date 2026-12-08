#include <stdio.h>

int main(void)

{

    float x, y, z, largest;

    printf("Enter three numbers: ");

    scanf("%f %f %f", &x, &y, &z);

   largest = (x >= y && x >= z) ? x : (y >= z ? y : z);

    printf("Largest number = %.2f\n", largest);

   puts("\nType casting examples:");

    int total = 47, count = 5;

    float average = (float) total / count;     

    printf("  Without cast : %d / %d = %d\n", total, count, total / count);

    printf("  With cast    : %d / %d = %.2f\n", total, count, average);

 

    double price = 99.99;

    printf("  (int) %.2f   = %d\n", price, (int) price);

 

    char letter = 'd';

    printf("  ASCII of '%c' = %d\n", letter, (int) letter);

    printf("  (char) %d    = %c\n", letter - 32, (char) (letter - 32));

    printf("  Implicit: 'a' + 1.5 = %.1f\n", 'a' + 1.5);

    return 0;

}
