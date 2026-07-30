/*C is a general-purpose, procedural programming language developed in the 1970s-80s by Dennis Ritchie and Ken Thompson at Bell Labs.
Why C matters
It's one of the oldest languages still widely used today
Known as the "mother of all languages" — many modern languages (C++, Java, Python, etc.) borrow syntax and concepts from it
Extremely close to hardware — gives you direct control over memory, which is exactly why it's the standard language for embedded systems and microcontroller programming
Key Features of C
Procedural — code runs top to bottom, organized into functions
Low-level access — can directly manipulate memory addresses (via pointers) and hardware registers
Fast and efficient — compiles directly to machine code, very little overhead
Portable — the same C code can run on different hardware/platforms with minimal changes
Small core language — most functionality (like string handling, math) comes from libraries, not built into the language itself
Structure of a Basic C Program
# include <stdio.h>
int main() {
    printf("Hello, World!\n");
    return 0;
}
Breaking it down:
#include <stdio.h> — brings in the Standard Input Output library so you can use printf, scanf, etc.
int main(void) — the entry point; every C program must have exactly one main() function
{ } — curly braces mark the start and end of a block of code
printf(...) — a function that displays text on the screen
return 0; — signals successful completion of the program
Keywords in C
C has 32 reserved keywords that have special meaning and can't be used as variable names:
auto, break, case, char, const, continue, default, do, double, else,
enum, extern, float, for, goto, if, int, long, register, return,
short, signed, sizeof, static, struct, switch, typedef, union,
unsigned, void, volatile, while
Compilation Process (how your code becomes a running program)
Preprocessing — handles #include, #define, etc.
Compilation — converts C code into assembly code
Assembly — converts assembly into machine code (object file)
Linking — combines object files and libraries into the final executable
gcc program.c -o program   # compiles all steps above into one command
./program                   # runs the compiled program
*/
/*
 * intro_simple.c
 * The simplest possible C program - introduction demo.
 */

#include <stdio.h>

int main(void) {
    printf("Hello, World!\n");
    printf("My name is Indra\n"); 
    puts("I am learning C for Embedded Systems\n");
    return 0;
}
/*
Printf — prints formatted output
Can print multiple values with specific formatting (%d, %f, %s, etc.), but you must specify the format each time.
puts — prints a simple string
Only prints plain text (a string), automatically adds a newline at the end — no format specifiers needed, so it's simpler for basic messages.
Key difference between printf and puts:
printf needs \n manually if you want a new line; puts adds it automatically
printf can print variables/numbers with formatting; puts can only print plain strings, nothing else
scanf — reads formatted input
Takes input from the keyboard, using format specifiers to know what type to expect, and requires & (address-of) for most variables so it knows where to store the value.
*/