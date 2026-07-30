/* Operators in C are 
 Arithmetic operators: +, -, *, /(division), %(modulus)
 Relational operators: ==, !=, <, >, <=, >=
 Logical operators: &&(and), ||(or), !(not)
 Bitwise operators: &(bitwise AND), |(bitwise OR), ^(bitwise XOR), ~(bitwise NOT), <<(left shift), >>(right shift)
 Assignment operators: =, +=, -=, *=, /=, %=()
 Increment/Decrement operators: ++, --*/

#include <stdio.h>
#include <stdbool.h>

int main(void) {

    /* ---------- 1. Arithmetic Operators ---------- */
    printf("=== Arithmetic Operators ===\n");
    int a = 5, b = 3;
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d   (Quotient)\n", a / b);
    printf("a %% b = %d   (Remainder)\n", a % b);

    float fa = 5.0f, fb = 3.0f;
    printf("fa / fb = %.4f (Float division keeps decimals)\n\n", fa / fb);

    /* ---------- 2. Relational Operators ---------- */
    printf("=== Relational Operators ===\n");
    int x = 10, y = 20;
    printf("x == y : %d\n", x == y);
    printf("x != y : %d\n", x != y);
    printf("x > y  : %d\n", x > y);
    printf("x < y  : %d\n", x < y);
    printf("x >= y : %d\n", x >= y);
    printf("x <= y : %d\n\n", x <= y);

    /* ---------- 3. Logical Operators ---------- */
    printf("=== Logical Operators ===\n");
    int temperature = 25;
    bool safeRange = (temperature > 0) && (temperature < 40);
    bool edgeCase   = (temperature == 0) || (temperature == 100);
    bool notSafe    = !safeRange;

    printf("Temperature = %d\n", temperature);
    printf("safeRange (0 < temp < 40) : %s\n", safeRange ? "true" : "false");
    printf("edgeCase (temp==0 or 100) : %s\n", edgeCase ? "true" : "false");
    printf("notSafe (!safeRange)      : %s\n\n", notSafe ? "true" : "false");

    /* ---------- 4. Bitwise Operators (embedded / GPIO style) ---------- */
    printf("=== Bitwise Operators (simulated GPIO register) ===\n");
    unsigned char PORTB = 0b00000000;   // simulate an 8-pin port, all pins LOW

    printf("Initial PORTB       : 0b");
    for (int i = 7; i >= 0; i--) printf("%d", (PORTB >> i) & 1);
    printf("\n");

    /* Set pin 3 HIGH without touching other pins */
    PORTB |= (1 << 3);
    printf("After setting pin 3 : 0b");
    for (int i = 7; i >= 0; i--) printf("%d", (PORTB >> i) & 1);
    printf("\n");

    /* Set pin 5 HIGH as well */
    PORTB |= (1 << 5);
    printf("After setting pin 5 : 0b");
    for (int i = 7; i >= 0; i--) printf("%d", (PORTB >> i) & 1);
    printf("\n");

    /* Clear pin 3 (turn it back off), pin 5 stays untouched */
    PORTB &= ~(1 << 3);
    printf("After clearing pin 3: 0b");
    for (int i = 7; i >= 0; i--) printf("%d", (PORTB >> i) & 1);
    printf("\n");

    /* Toggle pin 5 using XOR */
    PORTB ^= (1 << 5);
    printf("After toggling pin 5: 0b");
    for (int i = 7; i >= 0; i--) printf("%d", (PORTB >> i) & 1);
    printf("   (toggled OFF since it was ON)\n");

    /* Check if a specific pin is set */
    bool pin5State = (PORTB >> 5) & 1;
    printf("Is pin 5 currently HIGH? %s\n\n", pin5State ? "yes" : "no");

    /* ---------- 5. Assignment Operators ---------- */
    printf("=== Assignment Operators ===\n");
    int counter = 10;
    printf("counter starts at   : %d\n", counter);
    counter += 5;  printf("after counter += 5  : %d\n", counter);
    counter -= 3;  printf("after counter -= 3  : %d\n", counter);
    counter *= 2;  printf("after counter *= 2  : %d\n", counter);
    counter /= 4;  printf("after counter /= 4  : %d\n", counter);
    counter %= 4;  printf("after counter %%= 4  : %d\n\n", counter);

    /* ---------- 6. Increment / Decrement ---------- */
    printf("=== Increment / Decrement ===\n");
    int p = 5;
    int postResult = p++;          // use old value, THEN increment
    printf("p = 5, int postResult = p++  -> postResult = %d, p is now %d\n", postResult, p);

    int q = 5;
    int preResult = ++q;           // increment FIRST, then use value
    printf("q = 5, int preResult = ++q   -> preResult = %d, q is now %d\n\n", preResult, q);

    /* ---------- 7. Operator Precedence ---------- */
    printf("=== Operator Precedence ===\n");
    int result1 = 5 + 3 * 2;       // multiplication first
    int result2 = (5 + 3) * 2;     // parentheses force addition first
    printf("5 + 3 * 2   = %d  (multiplication happens first)\n", result1);
    printf("(5 + 3) * 2 = %d  (parentheses override precedence)\n", result2);

    return 0;
}