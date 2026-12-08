#include <stdio.h>

int main()

{

   int marks;

   char grade;

 

   printf("Enter your marks: ");

   scanf("%d", &marks);

    if (marks >= 90 && marks <= 100)

   {

       grade = 'A';

   }

   else if (marks >= 80 && marks < 90)

   {

       grade = 'B';

   }

   else if (marks >= 70 && marks < 80)

   {

       grade = 'C';

   }

   else if (marks >= 60 && marks < 70)

   {

       grade = 'D';

   }

   else if (marks >= 0 && marks < 60)

   {

       grade = 'F';

   }

   else

   {

       printf("Invalid marks! Please enter marks between 0 and 100.");

       return 0;

   }

 

   printf("\nGrade: %c\n", grade);

 

   switch (grade)

   {

       case 'A':

           printf("Remarks: Excellent!");

           break;

 

       case 'B':

           printf("Remarks: Very Good!");

           break;

 

       case 'C':

           printf("Remarks: Good!");

           break;

 

       case 'D':

           printf("Remarks: Needs Improvement.");

           break;

 

       case 'F':

           printf("Remarks: Failed. Work Hard!");

           break;

 

       default:

           printf("Invalid Grade!");

   }

 

   return 0;

}

 

