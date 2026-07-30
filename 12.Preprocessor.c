/*preprocessor
#include - You've been using this from day one without realizing it's a preprocessor directive.
#define - This is used to define macros that can be used throughout the code.
Conditional Compilation — #ifdef, #ifndef, #endif
#undef — Remove a definition
Predefined Macros (built-in, always available)
__LINE__	The current line number in the file
__FILE__	The current file's name
__DATE__	The date the file was compiled
__TIME__	The time the file was compiled
summary table
Directive	Purpose
#include	Bring in another file's code
#define	Create a constant or macro
#ifdef / #ifndef / #endif	Include/exclude code conditionally
#undef	Remove a previous #define
__LINE__, __FILE__ etc.	Built-in debug info*/


#include <stdio.h>

// ---------- Macros ---------- 
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

// ---------- static inside a function ---------- 
void countCalls(void) {
    static int count = 0;   // keeps its value between calls
    count++;
    printf("This function has been called %d time(s)\n", count);
}

// --------- Struct for padding demo ---------- 
struct Example {
    char a;   // 1 byte
    int b;    // 4 bytes
};

int main(void) {

    // ---------- Macros ---------- 
    printf("=== Macros ===\n");
    printf("PI = %.5f\n", PI);
    printf("SQUARE(5) = %d\n\n", SQUARE(5));

    //   ---------- Bit Manipulation ---------- 
    printf("=== Bit Manipulation ===\n");
    unsigned char value = 0b00000000;

    value |= (1 << 3);   // set bit 3
    printf("After SET bit 3   : 0b%d%d%d%d%d%d%d%d\n",
        (value>>7)&1,(value>>6)&1,(value>>5)&1,(value>>4)&1,
        (value>>3)&1,(value>>2)&1,(value>>1)&1,value&1);

    value ^= (1 << 5);   // toggle bit 5 (turns it ON since it was 0)
    printf("After TOGGLE bit 5: 0b%d%d%d%d%d%d%d%d\n",
        (value>>7)&1,(value>>6)&1,(value>>5)&1,(value>>4)&1,
        (value>>3)&1,(value>>2)&1,(value>>1)&1,value&1);

    if (value & (1 << 3)) {
        printf("Bit 3 is SET (checked using masking)\n");
    }

    value &= ~(1 << 3);  // clear bit 3
    printf("After CLEAR bit 3 : 0b%d%d%d%d%d%d%d%d\n\n",
        (value>>7)&1,(value>>6)&1,(value>>5)&1,(value>>4)&1,
        (value>>3)&1,(value>>2)&1,(value>>1)&1,value&1);

    // ---------- static demo ---------- 
    printf("=== static Demo ===\n");
    countCalls();
    countCalls();
    countCalls();
    printf("\n");

    // ---------- const and volatile (quick recap) ---------- 
    printf("=== const and volatile ===\n");
    const int MAX_RETRIES = 3;
    volatile int sensorValue = 100;   // pretend this can change anytime (e.g. by hardware/interrupt)
    printf("MAX_RETRIES = %d (fixed)\n", MAX_RETRIES);
    printf("sensorValue = %d (marked volatile - can change unexpectedly)\n\n", sensorValue);

    // ---------- Struct Padding ---------- 
    printf("=== Struct Padding ===\n");
    struct Example e;
    printf("char a = 1 byte, int b = 4 bytes\n");
    printf("Expected size (1+4)  = 5\n");
    printf("Actual sizeof(struct Example) = %zu  (extra bytes = padding)\n", sizeof(e));

    return 0;
}