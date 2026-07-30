/*
 * datatypes_
 * A single embedded-style program covering:
 * - basic data types
 * - type modifiers (signed/unsigned/short/long)
 * - enum
 * - bool
 * - void
 * - const
 * - volatile
 * - bit-fields
 * - struct
 * - array
 * - unsigned underflow trap (demonstrated safely)
 */

#include <stdio.h>
#include <stdbool.h>   // gives us the 'bool' type in C
#define MAX_HISTORY 5

/* ---------- ENUM: named states instead of raw numbers ---------- */
enum SensorState {
    IDLE,       // 0
    READING,    // 1
    ERROR       // 2
};

/* ---------- BIT-FIELDS: pack flags into a single byte ---------- */
struct StatusFlags {
    unsigned int powerOn   : 1;   // uses 1 bit
    unsigned int isCharging: 1;   // uses 1 bit
    unsigned int hasError  : 1;   // uses 1 bit
    unsigned int reserved  : 5;   // padding to fill the byte
};

/* ---------- STRUCT: group related data together ---------- */
struct SensorReading {
    signed char   temperature;   // -128 to 127, fits °C easily
    unsigned char humidity;      // 0 to 255, humidity is 0-100
    unsigned long timestamp;     // large, always positive (like millis())
    enum SensorState state;      // current state of the sensor
    bool          valid;         // true/false: is this reading good?
};

/* volatile: value can change unexpectedly (e.g. updated in an interrupt) */
volatile unsigned char interruptCounter = 0;

/* const: value that should never change after being set */
//const unsigned char MAX_HISTORY = 5;

/* ---------- VOID function: performs an action, returns nothing ---------- */
void printReading(struct SensorReading r) {
    printf("Time: %-4lu | Temp: %4d C | Humidity: %3u%% | State: %d | Valid: %s\n",
           r.timestamp, r.temperature, r.humidity, r.state,
           r.valid ? "true" : "false");
}

/* Simulates an interrupt firing (e.g. a button press or timer tick) */
void simulateInterrupt(void) {
    interruptCounter++;
}

int main(void) {

    /* ---------- Basic types + modifiers in action ---------- */
    signed short int temperature = -15;      // can go negative, small range
    unsigned short int humidity  = 68;       // never negative
    unsigned long int timestamp  = 100000UL; // big positive number

    printf("=== Basic Modified Types ===\n");
    printf("Temperature: %d C\n", temperature);
    printf("Humidity: %u %%\n", humidity);
    printf("Timestamp: %lu ms\n\n", timestamp);

    /* ---------- Struct + Array: storing multiple readings ---------- */
    struct SensorReading history[MAX_HISTORY];   // works — enum values are compile-time constants

    for (unsigned char i = 0; i < MAX_HISTORY; i++) {
        history[i].temperature = (signed char)(20 + i);
        history[i].humidity    = (unsigned char)(50 + i);
        history[i].timestamp   = timestamp + (i * 1000);
        history[i].state       = READING;
        history[i].valid       = true;
    }

    printf("=== Sensor Reading History ===\n");
    for (unsigned char i = 0; i < MAX_HISTORY; i++) {
        printReading(history[i]);
    }
    printf("\n");

    /* ---------- Bit-fields in action ---------- */
    struct StatusFlags status = {1, 0, 0, 0};  // powerOn=1, rest=0
    printf("=== Status Flags (bit-fields) ===\n");
    printf("Power On:    %u\n", status.powerOn);
    printf("Charging:    %u\n", status.isCharging);
    printf("Has Error:   %u\n", status.hasError);
    printf("Size of struct StatusFlags: %zu byte(s)\n\n", sizeof(status));

    /* ---------- Volatile in action (simulated interrupt) ---------- */
    printf("=== Volatile Counter (simulated interrupts) ===\n");
    for (int i = 0; i < 3; i++) {
        simulateInterrupt();
    }
    printf("Interrupt counter after 3 triggers: %u\n\n", interruptCounter);

    /* ---------- Unsigned underflow trap, shown safely ---------- */
    printf("=== Unsigned Underflow Demo ===\n");
    unsigned char count = 0;
    printf("Before: count = %u\n", count);
    count--;   // wraps around instead of going negative
    printf("After count--: count = %u  (wrapped, NOT -1)\n\n", count);

    /* ---------- Enum in action ---------- */
    enum SensorState currentState = ERROR;
    printf("=== Enum State ===\n");
    printf("Current state value: %d ", currentState);
    if (currentState == ERROR) {
        printf("(ERROR)\n");
    }

    return 0;
}
/*A data type tells the compiler how to interpret the bits of memory allocated for a variable 
  Types: 
      Numeric types (int, float, double, etc.)
      Character types (char, string)
      boolean types (bool)
      Deriver/ composite types (array, struct/object, union)
      Static types (enum, typedef)
      enum: it gives the meaning ful name to set of int values.
      type modifiers (signed, unsigned, short, long)These are mostly used in embedded c and low-level programming to save memory and improve performance.
      void type (void) - used for functions that do not return a value
      void setup() - used for functions that do not take any parameters
      typedef: it gives a new name to an existing data type.
      Bit-fields: It is a way to allocate a specific number of bits for a variable in a struct. It is used to save memory when you have many boolean flags or small integer values.
      Eg: unsigned int flag1: 1; // 1 bit for flag1
      const: it is perimently read-only variable. It is used to define constants that should not be modified after initialization.
      volatile: it's value can change at any time even outside the program flow.
  */