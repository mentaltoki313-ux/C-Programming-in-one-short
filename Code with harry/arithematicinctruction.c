#include <stdio.h>

int main()
{
    int a = 4;
    int b = 8;
    printf("the value of a is %d\n", a + b);
    printf("the value of a is %d\n", a - b);
    printf("the value of a is %d\n", a * b);
    printf("the value of a is %d\n", a / b);


    int z;
    z = b*a; //legal
    //b*a = z; // legal
    printf("the value of z is %d\n", z);
    return 0;
}
