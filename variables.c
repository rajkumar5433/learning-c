#include <stdio.h>


int main()
{
    // Variable naming rules
    /*
    1. Can only use A-Z, a-z, 0-9 and _ 
    2. Cannot start with a number
        Eg. int 823some_name = 99; -> INVALID (starting with a number)
    3. Cannot use C keywords
        Eg. int while = 10; -> INVALID (while is a keyword)
    4. Case sensitive
        Eg. int A; and int a; both are completely different variables
    5. Should not contain spaces
        Eg. int somevariable; - correct
        Eg. int some_variable; - correct
        Eg. int some variable; - WRONG (contains space)

    */

    // valid
    int num = 101;
    char ch = 'c';
    float f = 13.1;
    int Ab_c123;

    // invalid
    // int 32abc;
    // int while;
    // int abc def;

    return 0;
}
