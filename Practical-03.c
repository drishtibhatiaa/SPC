#include <stdio.h> 
 
#define LENGTH 12                   

#define WIDTH 8

#define AREA(l, b) ((l) * (b))    

#define CUBE(n) ((n) * (n) * (n))

#define MESSAGE "Preprocessor demo"

int main(void)

{

    printf("%s\n", MESSAGE);

    printf("Length = %d, Width = %d\n", LENGTH, WIDTH);

    printf("Area of rectangle = %d\n", AREA(LENGTH, WIDTH));

    printf("Cube of 4 = %d\n", CUBE(4));

    printf("Program finished.\n");

    return 0;

}
