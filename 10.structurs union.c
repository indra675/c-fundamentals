/*Structure Definition
A struct groups different types of data together under one name — like a form with multiple fields.
syntax: struct StructName {
    type field1;
    type field2;
    ...
};
Nested Structures
A struct inside another struct — for when one thing is made up of another thing.
syntax: struct OuterStruct {
    type field1;
    struct InnerStruct {
        type field2;
        type field3;
    } innerStructVar;
};
Array of Structures
Just like an array of ints, but each slot holds a full struct 
useful for storing multiple records of the same shape.
syntax: struct StructName arrayName[arraySize];
Pointer to Structure
You already learned this — a pointer that points to a struct, accessed with (->) instead of (.)
syntax: struct StructName *ptr = &structVar;  then  ptr->fieldName
Unions
This is the new, tricky one. A union looks just like a struct syntactically, but all its members share the same memory space — only one member can hold a valid value at a time.
syntax: union UnionName {
    type field1;
    type field2;
    type field3;
} unionVar;
Why unions exist: memory saving. In embedded systems with very limited RAM, 
if you only ever need ONE of several possible types at a time (not all simultaneously), 
a union saves space compared to a struct.
typedef-
Lets you create a shorter nickname for a type — mostly used to avoid typing struct every time.
syntax: typedef struct StructName {
    type field1;
    type field2;
} ShortName;
Then you can declare variables like this:
enum- Named constants instead of raw numbers — you covered this already:
syntax: enum EnumName {
    CONSTANT1,
    CONSTANT2,
    CONSTANT3
};
// in simple 
Structure Definition
Groups different types of data under one name.
struct StructName {
    type field1;
    type field2;
};
2. Nested Structures
A struct inside another struct.
struct Inner {
    type field2;
};
struct Outer {
    type field1;
    struct Inner innerVar;
};
3. Array of Structures
Many copies of the same struct, stored in a row.
struct StructName arrayName[arraySize];
4. Pointer to Structure
A pointer pointing to a struct — use -> instead of ..
struct StructName *ptr = &structVar;
ptr->fieldName;
5. Unions
Looks like a struct, but all members share the same memory — only one is valid at a time.
union UnionName {
    type field1;
    type field2;
};
6. typedef
Gives a type a shorter nickname.
typedef struct {
    type field1;
    type field2;
} ShortName;
ShortName var;   // no need to write "struct" anymore
7. enum
Named constants instead of raw numbers.
enum EnumName {
    CONSTANT1,
    CONSTANT2,
    CONSTANT3
};
*/

#include <stdio.h>

// Simple Structure 
struct Student {
    char name[20];
    int age;
};

// Nested Structure 
struct Address {
    char city[20];
};

struct Person {
    char name[20];
    struct Address addr;   // struct inside a struct
};

//  typedef struct 
typedef struct {
    int x;
    int y;
} Point;

// Union 
union Data {
    int i;
    float f;
};

int main(void) {

    // ---------- 1. Structure ---------- 
    printf("=== 1. Structure ===\n");
    struct Student s1 = {"Indra", 24};
    printf("Name: %s, Age: %d\n\n", s1.name, s1.age);

    // ---------- 2. Nested Structure ---------- 
    printf("=== 2. Nested Structure ===\n");
    struct Person p1 = {"indra", {"Guntur"}};
    printf("Name: %s, City: %s\n\n", p1.name, p1.addr.city);

    // ---------- 3. Array of Structures ---------- 
    printf("=== 3. Array of Structures ===\n");
    struct Student class[2] = {
        {"indra", 24},
        {"Koushik", 21}
    };
    for (int i = 0; i < 2; i++) {
        printf("Student %d: %s, Age %d\n", i, class[i].name, class[i].age);
    }
    printf("\n");

    //---------- 4. Pointer to Structure ---------- 
    printf("=== 4. Pointer to Structure ===\n");
    struct Student *ptr = &s1;
    printf("Via pointer -> Name: %s, Age: %d\n\n", ptr->name, ptr->age);

    //---------- 5. Union ----------
    printf("=== 5. Union ===\n");
    union Data d;
    d.i = 10;
    printf("d.i = %d\n", d.i);
    d.f = 3.14f;   // this overwrites the same memory that d.i used
    printf("d.f = %.2f\n", d.f);
    printf("d.i is now garbage: %d  (because i and f SHARE memory)\n\n", d.i);

    // ---------- 6. typedef ---------- 
    printf("=== 6. typedef ===\n");
    Point p = {5, 10};   // no need to write "struct" because of typedef
    printf("Point: x=%d, y=%d\n", p.x, p.y);

    return 0;
}