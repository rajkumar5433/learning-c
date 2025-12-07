#include <stdio.h>

int main()
{
    // Format specifiers
    // %d - decimal / integer
    // %c - character
    // %f - float

    int abc = 10;

    printf("value: %d\n", abc);
    printf("%d\n", 100);
    printf("%f\n", 2.3);
    printf("%c\n", 'c');

// output:-
/*
value: 10
100
2.300000
c

*/

    int a = 10;
    int b = 50;

    printf("a: %d\nb: %d\n", a, b);
// output:-
/*
a: 10
b: 50

*/


    int xyz = 99;
    printf("xyz: %d\n",xyz);
// output:-
/*
xyz: 99

*/

    return 0;
}