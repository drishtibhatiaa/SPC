#include <stdio.h>

 

int main()

{

   int num, temp, digit;

   int count = 0, reverse = 0;

 

   printf("Enter a number: ");

   scanf("%d", &num);

 

   temp = num;

 

   if (temp == 0)

   {

       count = 1;

   }

 

   while (temp != 0)

   {

       digit = temp % 10;

       count++;

       reverse = reverse * 10 + digit;

       temp = temp / 10;

   }

 

   printf("Total number of digits = %d\n", count);

   printf("Reverse of the number = %d", reverse);

 

   return 0;

}

