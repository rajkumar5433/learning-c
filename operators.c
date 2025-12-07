#include <stdio.h>


int main()
{
    /*
    NOTE:-
    C does not have boolean data type.
    Instead, it uses integers to represent boolean values.
    0 - false
    Non-zero value - true (e.g., 1)
    */


    int a = 10;
    int b = 20;

    // 1. Arithmetic operators 
    /*
    + - * / 
    % (modulo) - gives reminder
    ++ --
    a++ - increments value by 1
    a-- - decrements value by 1
    */

    int add = a + b;
    int sub = a - b;
    int mul = a * b;
    int div = a / b;
    int mod = a % b;
    int increment = a++;
    int decrement = b--;

    printf("add value: %d\n", add);
    printf("sub value: %d\n", sub);
    printf("mul value: %d\n", mul);
    printf("div value: %d\n", div);
    printf("mod value: %d\n", mod);
    printf("increment value: %d\n", increment);
    printf("decrement value: %d\n", decrement);



    // 2. Logical operators
    /*
    && (AND) - true if both operands are true
    || (OR) - true if at least one operand is true
    ! (NOT) - true if operand is false
    */
    int x = 5;
    int y = 10;

    int and_Result = (x < 10) && (y > 5);
    //                true   &&   true   =>  true

    int or_Result = (x < 10) || (y < 5);
    //               true   ||   false  =>  true

    int or_Result = (x < 2) || (y < 5);
    //               false   ||   false  =>  false

    int not_Result = !(x < 10);
    //                !true  =>  false



    // Relational Operators
    /*
    == (equal to) - true if both operands are equal
    != (not equal to) - true if operands are not equal
    > (greater than) - true if left operand is greater than right
    < (less than) - true if left operand is less than right
    >= (greater than or equal to) - true if left operand is greater than or equal to right
    <= (less than or equal to) - true if left operand is less than or equal to right
    */

    int p = 15;
    int q = 20;

    int eq = (p == q); // false
    int neq = (p != q); // true
    int gt = (p > q); // false
    int lt = (p < q); // true
    int gte = (p >= q); // false
    int lte = (p <= q); // true

    // Bitwise Operators
    // its litte complicated even idk
    /*
    & (AND) - bitwise AND operation
    | (OR) - bitwise OR operation
    ^ (XOR) - bitwise XOR operation
    ~ (NOT) - bitwise NOT operation
    << (left shift) - shifts bits to the left
    >> (right shift) - shifts bits to the right
    */

    int m = 5;  // Binary: 0101
    int n = 3;  // Binary: 0011
    int and_bitwise = m & n; // Binary: 0001 (Decimal: 1)
    int or_bitwise = m | n;  // Binary: 0111 (Decimal: 7)
    int xor_bitwise = m ^ n; // Binary: 0110 (Decimal:
    int not_bitwise = ~m;    // Binary: 1010 (Decimal: -6)
    int left_shift = m << 1; // Binary: 1010 (Decimal: 10)
    int right_shift = m >> 1; // Binary: 0010 (Decimal: 2)

    // too complicated 🤔


    // Assignment Operators
    /*
    = (simple assignment) - assigns value from right to left
    += (add and assign) - adds right operand to left and assigns result to left
    -= (subtract and assign) - subtracts right operand from left and assigns result to left
    *= (multiply and assign) - multiplies left operand by right and assigns result to left
    /= (divide and assign) - divides left operand by right and assigns result to left
    %= (modulo and assign) - takes modulo using left operand by right and assigns result to left
    */

    return 0;
}
