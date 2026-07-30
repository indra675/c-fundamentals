/* Array Types 
 1D, 2D, 3D 
 1D Array - a collection of elements of the same type, accessed by a single index 
 syntax: type array_name[size];
 2D Array - a collection of elements of the same type, accessed by two indices 
 syntax: type array_name[size1][size2];
 3D Array - a collection of elements of the same type, accessed by three indices 
 syntax: type array_name[size1][size2][size3];
 String handling functions (strlen, strcpy, strcat, strcmp)
 strlen - returns the length of a string syntax: size_t strlen(const char *str); 
 Eg: strlen("Hello") returns 5
 strcpy - copies a string to another string syntax: char *strcpy(char *dest, const char *src);
 eg: strcpy(dest, src) copies the string in src to dest
 strcat - concatenates two strings syntax: char *strcat(char *dest, const char *src); 
 Eg: strcat("Hello", "World") returns "HelloWorld"
 strcmp - compares two strings syntax: int strcmp(const char *str1, const char *str2);
 eg: strcmp("Hello", "World") returns a negative value because "Hello" is less than "World"
 Array of strings, string manipulation without library functions
 strlen, strcpy, strcat, strcmp
 strlen- returns the length of a string Eg: strlen("Hello") returns 5
 syntax: size_t strlen(const char *str);
 strcpy- copies a string to another string eg: strcpy(dest, src) copies the string in src to dest
 syntax: char *strcpy(char *dest, const char *src);
 strcat- concatenates two strings Eg: strcat("Hello", "World") returns "HelloWorld"
 syntax: char *strcat(char *dest, const char *src);
 strcmp- compares two strings eg: strcmp("Hello", "World") returns a negative value because 
 "Hello" is less than "World"
 syntax: int strcmp(const char *str1, const char *str2);
 */
#include <stdio.h>
#include <string.h>

// Manual strlen - written ourselves, no library used 
int myStrlen(char str[]) {
    int count = 0;
    while (str[count] != '\0') {
        count++;
    }
    return count;
}

int main(void) {

    // ---------- 1D Array ---------- 
    printf("=== 1D Array ===\n");
    int numbers[5] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }

    // ---------- 2D Array ---------- 
    printf("\n=== 2D Array ===\n");
    int grid[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 3; col++) {
            printf("grid[%d][%d] = %d  ", row, col, grid[row][col]);
        }
        printf("\n");
    }

    // ---------- 3D Array ---------- 
    printf("\n=== 3D Array ===\n");
    int cube[2][2][2] = {
        { {1, 2}, {3, 4} },
        { {5, 6}, {7, 8} }
    };
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                printf("cube[%d][%d][%d] = %d\n", i, j, k, cube[i][j][k]);
            }
        }
    }

    //---------- String Functions (library) ---------- 
    printf("\n=== String Functions ===\n");
    char source[] = "Hello";
    char destination[20];

    printf("strlen(\"%s\") = %lu\n", source, strlen(source));

    strcpy(destination, source);
    printf("After strcpy, destination = %s\n", destination);

    strcat(destination, ", Indra");
    printf("After strcat, destination = %s\n", destination);

    int cmpResult = strcmp("apple", "apple");
    printf("strcmp(\"apple\", \"apple\") = %d (0 means equal)\n", cmpResult);

    int cmpResult2 = strcmp("apple", "banana");
    printf("strcmp(\"apple\", \"banana\") = %d (non-zero means different)\n", cmpResult2);

    //---------- Array of Strings ---------- 
    printf("\n=== Array of Strings ===\n");
    char names[3][10] = {
        "Indra",
        "Nag",
        "Koushik"
    };
    for (int i = 0; i < 3; i++) {
        printf("names[%d] = %s\n", i, names[i]);
    }

    //---------- Manual strlen (no library) ---------- 
    printf("\n=== Manual strlen (myStrlen) ===\n");
    printf("myStrlen(\"%s\") = %d\n", destination, myStrlen(destination));

    return 0;
}