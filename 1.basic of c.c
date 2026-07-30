// developed in 70 s and 80s by Dennis Ritchie & Ken Thompson at Bell Labs 
    /*key words in c:auto,break,case,char,
    const,continue,default,do,double,else,
    enum,extern,float,for,goto,if,int,long,
    register,return,short,signed,sizeof,static,
    struct,switch,typedef,union,unsigned,void,
    volatile,while*/
/* there are 12 preprocessor directives in C 
# define , #error # include # elif #if #line #else #ifdef #pragma #endif #ifndef #undef */
/*common are #include and #define
#define is  used for substitution, text and macros 
*/
/*#include <stdio.h>
#define GREET "HELLO"
int main() {
    puts(GREET);
    printf("%s, I am indra\n", GREET);
    return 0;
}
#define PI 50
int main() {
    printf("The value of PI is: %d\n", PI);

    return 0;
}*/
/*
#include <stdio.h>
#include <stdlib.h>
#define MAIN "main program"//main program
int main()
{
    puts(MAIN); //from defined macro main prints
    puts("initialization");//initialization
    puts("initial message");//initial message
    return 0;
}*/
/*
#include <stdio.h>

int main(){
    char STORE[10];
    puts("Please enter a string:");
    fgets(STORE, 10, stdin);
    printf ("You entered: %s", STORE);
    return 0;
}*/
/* int                    %d   */
/* signed int             %d   */
/* unsigned int           %u   */
/* char                   %c   */
/* unsigned char          %c   */
/* float                  %f   */
/* double                 %lf  */
/* long double            %Lf  */   
/* short int (signed)     %hd  */
/* unsigned short         %hu  */
/* long int (signed)      %ld  */
/* unsigned long          %lu  */
/* long long int          %lld */
/* unsigned long long     %llu */
/* octal                  %o   */
/* hex (lowercase)        %x   */
/* hex (uppercase)        %X   */
/* pointer                %p   */
/* string                 %s   */
/* scientific (lower)     %e   */
/* scientific (upper)     %E   */
/* shortest of %e/%f      %g   */
/* literal percent sign   %%   */
/* wide char              %lc  */
/* wide string            %ls  */
/* wide string (precision) %.*ls */
/*
#include <stdio.h>
int main() {
    int a;
    char i;
    float b;
    double c;
    char z="A";
    a=32;
    i='A';
    b=3.14; 
    c= 3.141592653589793;
    printf("Integer: %d\n", a);
    printf("Character: %c\n", i);
    printf("Float: %f\n", b);
    printf("Double: %lf\n", c);
    printf("ASSCII: %c\n", z);
    return 0;
}
*/
    /*
    // wmic bios get serialnumber
#include <stdio.h>
int main() {
    const int count = 5;
    printf("enter the number%d\n", count);
    printf("enter the number%d\n", count+1);
    printf("enter the number%d\n", count-1);
    printf("enter the number%d\n", count+2);
    return 0;
}*/
/*#include <stdio.h>
#include <time.h>
int main(){
    time_t now;
    time(&now);
    printf("Current time: %s", ctime(&now));
    return 0;
}*/
/*#include <stdio.h>
int main()
{
	typedef float radius;// 
	radius a;
	a = 27.5;
	printf("A circle with radius %.5f has an area of  %.2f\n",
			a,
			a*a*3.1415926);
	return(0);
}*/
#include <stdio.h>
int main()
{
	int a=10;
	int b=20;
	int c;
	printf("a=%d,&a", a); 
	printf("b=%d,&b",b);
	c = a + b;
	printf("sum = %d\n&c", c);
	return 0;
}