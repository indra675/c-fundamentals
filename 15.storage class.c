# include <stdio.h>
int c=30; // global variable
int main() {
    auto int a = 10; // auto is optional
    static int b = 20; // static variable
    extern int c; // extern variable
    printf("The value of A is: %d\n", a);
    printf("The value of B is: %d\n", b);
    printf("The value of C is: %d\n", c);
    return 0;
}
/* Storage Classes in C 
 the socpr defines the veriables availability to other function 
 3 key words: auto, static, extern 
 auto- variables declared inside a function are auto by default (optional)
 static- variables declared with the static keyword have a static storage duration 
 extern- variables declared with the extern keyword are defined in another file(all functions or global variables) */