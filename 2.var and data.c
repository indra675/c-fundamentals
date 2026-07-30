/*#include <stdio.h>
int main() {
    int a;
    char i;
    float b;
    double c;
    puts("type a char :");
    scanf("%c", &i);
    puts("type a int :");
    scanf("%d", &a);
    puts("type a float :");
    scanf("%f", &b);
    puts("type a double :");
    scanf("%lf", &c);
    return 0;
}*/
/* there are 4 data types in C 
char, int, float, double
char- it is used to store single characters 
int- it is used to store integer values
float- it is used to store decimal values(8 bits)
double- it is used to store double precision decimal values(16 bits)
short, long, long long, signed, unsigned are used to modify the data types
short- it is used to store small integer values(2 bytes)    
long- it is used to store large integer values(4 bytes)
long long- it is used to store very large integer values(8 bytes)
signed- it is used to store both positive and negative values
unsigned- it is used to store only positive values
*/
/* variable is a named memory location that stores a value . it must be declared before use 
 its given by a name. can be initialized to a value. */
/*#include <stdio.h>
int main() {
    int a;
    char b;
    puts("type a integer:");
    scanf("%d", &a);
    puts("type a char:");
    scanf(" %c", &b);
    puts("type a float:");
    float c;// sometimes we get error if we declare middle of the code so we declare it at the start of the code
    scanf("%f", &c);
    return 0;
}*/
#include <stdio.h>

int main(void) {
    int age = 25;

    // Use & to get the address, and %p to print it
    printf("The address of age is: %p\n", (void*)&age); 

    return 0;
}