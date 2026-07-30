
/*Instead of writing the same code repeatedly, you wrap it once and call it whenever needed.
You've actually already used functions in every demo so far — printf() is a function, 
and you wrote handleIdle(), simulateInterrupt() yourself.
 basic function syntax 
 return_type function_name(parameters) {
     // function body
 }
Function with no input, no output syntax:
void function_name(void) {
    // function body
}
Function with input, no output syntax:
void function_name(type parameter1, type parameter2) {
    // function body
}
Function with input AND output syntax:
type function_name(type parameter1, type parameter2) {
    // function body
    return value;
}*/
#include <stdio.h>
// This is the function - our "machine"
int square(int number) {
    return number * number;
}
int main(void) {
    int answer = square(4);   // give 4 to the machine, get back the result
    printf("The square of 4 is: %d\n", answer);
    return 0;
}
#include <stdio.h>

int cube(int int_num) { 
    return int_num * int_num * int_num; 
}

int main(void) { 
    
    int answer1 = cube(4); 
    printf("The cube of 4 is: %d\n", answer1); 
    
    int answer2 = cube(10); 
    printf("The cube of 10 is: %d\n", answer2); 
    
    int answer3 = cube(15); 
    printf("The cube of 15 is: %d\n", answer3);
    return 0; 
}
