#include <stdio.h>

#include <math.h>

 

int main()

{

   int num, original, temp, digit;

   int count = 0, sum = 0;

 

   printf("Enter a number: ");

   scanf("%d", &num);

 

   if (num < 0)

   {

       printf("Negative numbers are not Armstrong numbers.");

       return 0;

   }

 

   original = num;

   temp = num;

 

   if (temp == 0)

   {

       count = 1;

   }

   else

   {

       for (; temp > 0; temp = temp / 10)

       {

           count++;

       }

   }

 

   temp = num;

 

   for (; temp > 0; temp = temp / 10)

   {

       digit = temp % 10;

       sum = sum + (int)pow(digit, count);

   }

 

   if (sum == original)

   {

       printf("%d is an Armstrong number.", original);

   }

   else

   {

       printf("%d is not an Armstrong number.", original);

   }

   return 0;

}
