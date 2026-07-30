/* Control Statements (if, else if, switch-case) 
 if- Runs a block only if the condition is true.
 else if- Runs a block only if the previous condition is false and the current condition is true.
 if-else- Runs one block if the condition is true, and another block if the condition is false.
 switch-case- Runs different blocks based on the value of a variable.
 */
/*#include <stdio.h>
int main() {
    int Temp = 32, Hum = 70;
    if(Temp > 30 && Hum <= 60) {
        printf("Temperature is high and humidity is low.\n");
    } 
    // Added double quotes
    else if(Temp > 30 && Hum > 65) {
        printf("Temperature & humidity both are high\n");
    } 
    // Added double quotes
    else {
        printf("Conditions not met.\n");
    }
}*/
   /*
 * control_simple.c
 * Simple demo of if / else if / else and switch-case
 * Everything is inside main() - no extra functions, easy to follow.
 */
#include <stdio.h>
int main()
{

    /* ---------- if / else if / else ---------- */
    int temperature = 45;

    printf("=== if-else Demo ===\n");
    if (temperature > 60) {
        printf("Critical! Shut down.\n");
    } else if (temperature > 40) {
        printf("Warning: high temperature.\n");
    } else if (temperature < 0) {
        printf("Warning: freezing.\n");
    } else {
        printf("Normal range.\n");
    }

    /* ---------- switch-case ---------- */
    int state = 1;   // 0 = IDLE, 1 = READING, 2 = ERROR

    printf("\n=== switch-case Demo ===\n");
    switch (state) {
        case 0:
            printf("Sensor idle\n");
            break;
        case 1:
            printf("Sensor reading data\n");
            break;
        case 2:
            printf("Sensor error!\n");
            break;
        default:
            printf("Unknown state\n");
            break;
    }

    /* ---------- bitwise flag check with if ---------- */
    unsigned char statusRegister = 0b00000101;   // bit 0 and bit 2 set

    printf("\n=== Bitwise Flag Check Demo ===\n");
    if (statusRegister & (1 << 0)) {
        printf("Bit 0 is SET\n");
    }
    if (statusRegister & (1 << 1)) {
        printf("Bit 1 is SET\n");
    } else {
        printf("Bit 1 is NOT set\n");
    }

    /* ---------- ternary operator ---------- */
    const char *ledState = (temperature > 40) ? "LED_ON" : "LED_OFF";
    printf("\nLED State: %s\n", ledState);

    return 0;
}