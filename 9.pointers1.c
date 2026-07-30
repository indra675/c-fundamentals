/*Pointers with functions — give a function an address, and it can change your real variable, not just a copy.
syntax: void function_name(type *parameter) { ... }
Pointers with arrays — an array's name is basically already a pointer to its first item.
syntax: type *ptr = array_name;  or  type *ptr = &array_name[0];
Pointer arithmetic — ptr + 1 moves to the next item, not the next byte (size depends on type).
syntax: ptr + 1  or  *(ptr + 1)  or  ptr[i] (same as *(ptr + i))
Pointers and strings — since strings are just char arrays, you can walk through them with a pointer, one letter at a time.
syntax: char *ptr = "string";  then  while (*ptr != '\0') { ...; ptr++; }
NULL pointers — a pointer set to "nothing yet"; always check before using it, or your program can crash.
syntax: type *ptr = NULL;  then  if (ptr != NULL) { ... }
Double pointers — a pointer that points to another pointer (two hops instead of one).
syntax: type **ptrToPtr = &ptr;  then  **ptrToPtr to get the value
Pointer to struct — use -> instead of . to grab a struct's fields through a pointer.
syntax: struct StructName *ptr = &structVar;  then  ptr->fieldName
Void pointers — a "blank" pointer that can point to anything, but you must tell it the type before using it.
syntax: void *ptr = &var;  then  *(type *)ptr to get the value
Function pointers — a pointer that points to a function, so you can call that function indirectly, or hand it to another function like data.
syntax: void (*funcPtr)(void) = &functionName;  then  funcPtr();  or  (*funcPtr)(); */

#include <stdio.h>

// ---------- 1. Pointers with functions ---------- 
void addFive(int *numPtr) {
    *numPtr = *numPtr + 5;
}

//---------- 9. Function pointer target ---------- 
void sayHello(void) {
    printf("Hello from a function pointer!\n");
}

// ---------- 7. Struct for pointer-to-struct demo ---------- 
struct SensorReading {
    int temperature;
    int humidity;
};

int main(void) {

    // 1. Pointers with functions
    printf("=== 1. Pointers with Functions ===\n");
    int score = 50;
    addFive(&score);
    printf("score after addFive(&score) = %d\n\n", score);

    // 2. Pointers with arrays
    printf("=== 2. Pointers with Arrays ===\n");
    int numbers[3] = {10, 20, 30};
    int *arrPtr = numbers;   // no & needed, array name is already an address
    printf("numbers[1]   = %d\n", numbers[1]);
    printf("*(arrPtr + 1) = %d  (same thing)\n\n", *(arrPtr + 1));

    // 3. Pointer arithmetic
    printf("=== 3. Pointer Arithmetic ===\n");
    printf("arrPtr     points to address: %p\n", (void *)arrPtr);
    printf("arrPtr + 1 points to address: %p (moved by size of int)\n\n", (void *)(arrPtr + 1));

    // 4. Pointers with strings
    printf("=== 4. Pointers with Strings ===\n");
    char *msg = "Hi";
    while (*msg != '\0') {
        printf("%c", *msg);
        msg++;
    }
    printf("\n\n");

    // 5. NULL pointers
    printf("=== 5. NULL Pointers ===\n");
    int *emptyPtr = NULL;
    if (emptyPtr == NULL) {
        printf("emptyPtr is NULL - safe, not pointing to garbage\n\n");
    }

    // 6. Double pointers   
    printf("=== 6. Double Pointers ===\n");
    int age = 25;
    int *ptr = &age;
    int **ptrToPtr = &ptr;
    printf("age via **ptrToPtr = %d\n\n", **ptrToPtr);

    // 7. Pointer to struct
    printf("=== 7. Pointer to Struct ===\n");
    struct SensorReading reading = {25, 60};
    struct SensorReading *sPtr = &reading;
    printf("sPtr->temperature = %d\n", sPtr->temperature);
    printf("sPtr->humidity    = %d\n\n", sPtr->humidity);

    // 8. Void pointers 
    printf("=== 8. Void Pointers ===\n");
    int x = 99;
    void *genericPtr = &x;
    printf("*(int *)genericPtr = %d\n\n", *(int *)genericPtr);

    // 9. Function pointers 
    printf("=== 9. Function Pointers ===\n");
    void (*funcPtr)(void) = sayHello;
    funcPtr();

    return 0;
}