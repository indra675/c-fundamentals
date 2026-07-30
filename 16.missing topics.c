/*register Storage Class
A hint to the compiler: "try to keep this variable in a CPU register instead of regular RAM, 
since I'll use it a lot" — registers are much faster to access than memory.
syntax: register type variable_name;
*/
/*
Recursion
A function that calls itself, usually to break a problem into smaller identical sub-problems.
syntax: return_type function_name(parameters) {
    if (base_case_condition) {
        return base_case_value;
    } else {
        // Recursive case
        return function_name(modified_parameters);
    }
}
*/
/*
goto Statement
Jumps directly to a labeled point elsewhere in the same function — skips normal top-to-bottom flow entirely.
syntax: goto label_name;
label_name:
*/
/*
Command-Line Arguments (argc, argv)
Lets a program receive input when it's launched, instead of only through scanf while running.
syntax: int main(int argc, char *argv[]) {
    // argc is the number of arguments
    // argv is an array of strings (char pointers) containing the arguments
}
If you run this compiled program like: ./myprogram hello 123
argc = 3 (program name counts as argument 0)
argv[0] = "./myprogram", argv[1] = "hello", argv[2] = "123"
*/
/*
Multi-File Compilation (doing it for real)
You learned the concept — now here's how to actually compile it.
sensor.h
syntax: #ifndef SENSOR_H
#define SENSOR_H
// Declarations for sensor functions and variables
#endif // SENSOR_H
sensor.c
syntax: #include "sensor.h"
// Definitions for sensor functions and variables
main.c
syntax: #include "sensor.h"
String-to-Number Conversion (atoi, atof, strtol)
atoi: converts a string to an int
atof: converts a string to a float
strtol: converts a string to a long int, with error checking
syntax: int atoi(const char *str);
syntax: double atof(const char *str);
syntax: long int strtol(const char *str, char **endptr, int base);
*/

#include <stdio.h>
#include <stdlib.h>   // needed for atoi/atof

/* ---------- Pretend "module" function (normally in sensor.c) ---------- */
int readSensor(void) {
    return 42;   // pretend sensor reading
}

/* ---------- Recursion ---------- */
int factorial(int n) {
    if (n == 0) {              // base case - stops recursion
        return 1;
    }
    return n * factorial(n - 1);   // recursive case
}

int main(int argc, char *argv[]) {

    /* ---------- 1. register ---------- */
    printf("=== register ===\n");
    register int i;   // hint: keep i in a fast CPU register
    int sum = 0;
    for (i = 0; i < 5; i++) {
        sum += i;
    }
    printf("Sum using register loop counter: %d\n\n", sum);

    /* ---------- 2. Recursion ---------- */
    printf("=== Recursion ===\n");
    printf("factorial(4) = %d\n\n", factorial(4));

    /* ---------- 3. goto ---------- */
    printf("=== goto ===\n");
    int x = 5;
    if (x == 5) {
        goto skip;   // jump straight to the "skip:" label
    }
    printf("This line gets skipped\n");

    skip:
        printf("Landed here via goto\n\n");

    /* ---------- 4. Command-line arguments (argc / argv) ---------- */
    printf("=== argc / argv ===\n");
    printf("Number of arguments: %d\n", argc);
    for (int j = 0; j < argc; j++) {
        printf("argv[%d] = %s\n", j, argv[j]);
    }
    printf("\n");

    /* ---------- 5. atoi / atof ---------- */
    printf("=== atoi / atof ===\n");
    char numText[] = "123";
    int num = atoi(numText);          // text -> int
    printf("atoi(\"123\") = %d\n", num);

    char floatText[] = "3.14";
    float f = atof(floatText);        // text -> float
    printf("atof(\"3.14\") = %.2f\n\n", f);

    /* ---------- 6. "Module" style function call ---------- */
    printf("=== Module-style function (readSensor) ===\n");
    printf("Sensor value: %d\n", readSensor());

    return 0;
}