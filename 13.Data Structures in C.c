/*What is a Data Structure?
A way of organizing data so you can store, access, and modify it efficiently. You already know one: 
arrays. The rest build on pointers and structs to create more flexible ways of storing data.
Linked List 
A chain of nodes, where each node holds a value AND a pointer to the next node. 
Unlike arrays, the size can grow or shrink freely while the program runs.
syntax: struct Node {
    int data;
    struct Node* next;
};
Stack — Last In, First Out (LIFO)
Think of a stack of plates — you can only add or remove from the top. 
The last plate you put on is the first one you take off.
Two operations:
Push — add to the top
Pop — remove from the top
syntax: struct Stack {
    struct Node* top;
};
Queue — First In, First Out (FIFO)
Think of a line at a store — first person in line is the first one served.
Two operations:
Enqueue — add to the back
Dequeue — remove from the front
syntax: struct Queue {
    struct Node* front;
    struct Node* rear;
};
Structure-	Order-	Real-world example
Array-	Fixed positions- Numbered lockers
Linked- List	Chain, grows/shrinks-	Treasure hunt clues
Stack-	Last In, First Out-	Stack of plates
Queue-	First In, First Out-	Line at a store
*/
/*
 * data_structures_simple.c
 * Simple demo covering: linked list (traversal), stack (push/pop),
 * queue (enqueue/dequeue), and malloc/free.
 */

#include <stdio.h>
#include <stdlib.h>   // needed for malloc and free

/* ---------- Linked List Node ---------- */
struct Node {
    int data;
    struct Node *next;
};

/* ---------- Simple Stack (fixed size) ---------- */
#define MAX 5
int stackArr[MAX];
int top = -1;   // -1 means stack is empty

void push(int value) {
    top++;
    stackArr[top] = value;
}

int pop(void) {
    int value = stackArr[top];
    top--;
    return value;
}

/* ---------- Simple Queue (fixed size) ---------- */
int queueArr[MAX];
int front = 0, rear = -1;

void enqueue(int value) {
    rear++;
    queueArr[rear] = value;
}

int dequeue(void) {
    int value = queueArr[front];
    front++;
    return value;
}

int main(void) {

    /* ---------- 1. Linked List (built manually first) ---------- */
    printf("=== Linked List ===\n");
    struct Node n1, n2, n3;

    n1.data = 10;  n1.next = &n2;
    n2.data = 20;  n2.next = &n3;
    n3.data = 30;  n3.next = NULL;   // NULL = end of list

    struct Node *current = &n1;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n\n");

    /* ---------- 2. Stack (push/pop) ---------- */
    printf("=== Stack (LIFO) ===\n");
    push(1);
    push(2);
    push(3);
    printf("Popped: %d\n", pop());   // 3 comes out first (last one in)
    printf("Popped: %d\n\n", pop()); // 2 comes out next

    /* ---------- 3. Queue (enqueue/dequeue) ---------- */
    printf("=== Queue (FIFO) ===\n");
    enqueue(100);
    enqueue(200);
    enqueue(300);
    printf("Dequeued: %d\n", dequeue());   // 100 comes out first (first one in)
    printf("Dequeued: %d\n\n", dequeue()); // 200 comes out next

    /* ---------- 4. malloc / free (dynamic memory) ---------- */
    printf("=== malloc / free ===\n");
    int *dynamicNum = malloc(sizeof(int));   // ask for space for one int

    if (dynamicNum == NULL) {
        printf("malloc failed\n");
        return 1;
    }

    *dynamicNum = 99;   // use it like a normal variable
    printf("Value in dynamically allocated memory: %d\n", *dynamicNum);

    free(dynamicNum);   // give the memory back
    printf("Memory freed\n");

    return 0;
}