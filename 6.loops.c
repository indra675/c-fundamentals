/* Loops (for, while, do-while) 
  for- Best when you know how many times you want to repeat something.
  while- Best when you want to repeat something as long as a condition is true.
  do-while- Best when you want to repeat something at least once, then continue based on a condition.
  break and continue
  break- Exits the loop immediately.
  continue- Skips the rest of the current iteration and moves to the next iteration.*/
/*
#include <stdio.h>

int main() {
    int count = 1;

    
    printf("======== for loop ========\n");
    for(int i = 0; i < 5; i++) {
        printf("Iteration %d\n", i);
    }

    
    printf("======== while loop ========\n");
    while(count <= 5) {
        printf("count is %d\n", count);
        count++;
    }

    
    printf("======== do-while loop ========\n");
    do {
        printf("count is %d\n", count);
        count++;
    } while (count <= 5); 

    return 0; // Moved inside the main function closing brace
}
*/
#include <stdio.h>

int main(void) {

    /* ---------- for loop ---------- */
    printf("=== for loop ===\n");
    for (int i = 0; i < 5; i++) {
        printf("Count: %d\n", i);
    }

    /* ---------- while loop ---------- */
    printf("\n=== while loop ===\n");
    int count = 0;
    while (count < 5) {
        printf("Count: %d\n", count);
        count++;
    }

    /* ---------- do-while loop ---------- */
    printf("\n=== do-while loop ===\n");
    int x = 10;
    do {
        printf("This runs at least once, x = %d\n", x);
    } while (x < 5);

    /* ---------- break ---------- */
    printf("\n=== break demo ===\n");
    for (int i = 0; i < 10; i++) {
        if (i == 5) {
            break;   // stop the loop as soon as i is 5
        }
        printf("%d ", i);
    }
    printf("\n");

    /* ---------- continue ---------- */
    printf("\n=== continue demo (odd numbers only) ===\n");
    for (int i = 0; i < 10; i++) {
        if (i % 2 == 0) {
            continue;   // skip even numbers
        }
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}