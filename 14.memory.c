/*Dynamic Memory — malloc, free, calloc, realloc
So far, every variable you've made has a fixed size decided before the program runs.
Dynamic memory lets you ask for memory while the program is running,
and give it back when done.
malloc — "give me a chunk of memory of this size"
syntax: int *ptr = (int*)malloc(sizeof(int));
free — "I'm done with this memory, give it back"
syntax: free(ptr);
calloc — like malloc, but for multiple elements, and it auto-clears everything to zero
syntax: int *ptr = (int*)calloc(5, sizeof(int));   // allocate space for 5 ints, initialized to 0
realloc — resize memory you already allocated
syntax: int *ptr = (int*)realloc(ptr, 10 * sizeof(int));   // resize to hold 10 ints
*/
/*Doubly Linked List
A regular linked list only lets you go forward. 
A doubly linked list adds a second pointer so you can go backward too.
*/
/*Circular Linked List
A normal linked list ends with next = NULL.
In a circular list, the last node points back to the first, forming a loop with no true "end."
*/
/*Trees (Binary Tree)
Instead of one chain, data branches out
like a family tree. Each node has (up to) two children instead of one "next."
*/
/*Hashing or Hash Tables
A technique for super-fast lookup — instead of searching through a 
list one by one, you use a formula (a "hash function") to jump directly to where a value should be.*/
/*Sorting and Searching (quick overview)
Bubble Sort — repeatedly compare neighboring elements and swap them if out of order, like bubbles rising to the top.*/

#include <stdio.h>
#include <stdlib.h>   // needed for malloc/free

/* ---------- Linked List Node ---------- */
struct Node {
    int data;
    struct Node *next;
};

int main(void) {

    /* ---------- 1. Dynamic Memory: malloc / free ---------- */
    printf("=== malloc / free ===\n");
    int *ptr = malloc(sizeof(int));   // ask for space for one int
    *ptr = 25;
    printf("Dynamically allocated value = %d\n", *ptr);
    free(ptr);   // give the memory back
    printf("Memory freed\n\n");

    /* ---------- 2. Linked List (built using malloc) ---------- */
    printf("=== Linked List ===\n");
    struct Node *head = malloc(sizeof(struct Node));
    head->data = 10;
    head->next = malloc(sizeof(struct Node));
    head->next->data = 20;
    head->next->next = malloc(sizeof(struct Node));
    head->next->next->data = 30;
    head->next->next->next = NULL;   // end of the list

    struct Node *current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n\n");

    /* free the linked list nodes */
    free(head->next->next);
    free(head->next);
    free(head);

    /* ---------- 3. Stack (Push / Pop) ---------- */
    printf("=== Stack (LIFO) ===\n");
    int stack[5];
    int top = -1;

    top++; stack[top] = 100;   // push 100
    top++; stack[top] = 200;   // push 200
    top++; stack[top] = 300;   // push 300

    printf("Popped: %d\n", stack[top]); top--;
    printf("Popped: %d\n", stack[top]); top--;
    printf("Popped: %d\n\n", stack[top]); top--;

    /* ---------- 4. Queue (Enqueue / Dequeue) ---------- */
    printf("=== Queue (FIFO) ===\n");
    int queue[5];
    int front = 0, rear = -1;

    rear++; queue[rear] = 1;   // enqueue 1
    rear++; queue[rear] = 2;   // enqueue 2
    rear++; queue[rear] = 3;   // enqueue 3

    printf("Dequeued: %d\n", queue[front]); front++;
    printf("Dequeued: %d\n", queue[front]); front++;
    printf("Dequeued: %d\n\n", queue[front]); front++;

    /* ---------- 5. Bubble Sort ---------- */
    printf("=== Bubble Sort ===\n");
    int arr[5] = {40, 10, 30, 20, 50};
    int n = 5;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n\n");

    /* ---------- 6. Binary Search (on the now-sorted array) ---------- */
    printf("=== Binary Search ===\n");
    int target = 30;
    int low = 0, high = n - 1, foundIndex = -1;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == target) {
            foundIndex = mid;
            break;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (foundIndex != -1) {
        printf("Found %d at index %d\n", target, foundIndex);
    } else {
        printf("%d not found\n", target);
    }

    return 0;
}