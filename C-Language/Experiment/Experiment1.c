/*    Operators in C    */
/*

1. Arithmetic operators
2. Relational operators
3. Logical operators
4. Bitwise operators

*/

#include <stdio.h>
#include <conio.h>

int main ()
{
    int a, b, c;

    printf("Enter two integers(a and b) :" );
    scanf("%d %d", &a, &b);

    printf("\n --- Arithmetic Operators --- \n");

    printf(" a + b : %d \n", a + b);
    printf(" a - b : %d \n", a - b);
    printf(" a * b : %d \n", a * b);
    printf(" a / b : %d \n", a / b);


    return 0;
}