# C Fundamentals — Embedded Systems Focused

A complete walkthrough of core C programming, with examples oriented toward
embedded systems and IoT development. Each file is self-contained, compiles
independently, and is written to be simple and easy to follow.

## How to compile and run any file

```bash
gcc filename.c -o output
./output
```

## Topics Covered

| # | Topic | File(s) |
|---|-------|---------|
| 0 | Introduction to C | `intro_simple.c` |
| 1 | Variables & Data Types | `var_and_data.c`, `datatype.c` |
| 2 | Operators (arithmetic, relational, logical, bitwise, assignment) | `operaters.c` |
| 3 | Control Statements (`if`, `else if`, `switch-case`) | `controlstaments.c` |
| 4 | Loops (`for`, `while`, `do-while`, `break`, `continue`) | `loops.c` |
| 5 | Functions | `functions.c` |
| 6 | Arrays (1D/2D/3D) & String Handling | `Array.c` |
| 7 | Pointers (functions, arrays, arithmetic, strings, NULL, double pointers, structs, void, function pointers) | `pointers1.c` |
| 8 | Structures & Unions (nested structs, array of structs, `typedef`, `enum`) | `structurs_union.c` |
| 9 | File Handling (`fopen`, `fclose`, `fprintf`, `fscanf`, `fwrite`, `fread`, `fseek`, `ftell`, `rewind`) | `filehandling.c` |
| 10 | Preprocessor & Advanced Topics (macros, conditional compilation, bit manipulation, `static`, struct padding) | `Preprocessor.c` |
| 11 | Data Structures (linked list, stack, queue, `malloc`/`free`, sorting, searching) | `Data_Structures_in_C.c`, `memory.c` |
| 12 | Storage Classes (`auto`, `static`, `extern`) | `storage_class.c` |
| 13 | Additional Topics (`register`, recursion, `goto`, `argc`/`argv`, `atoi`/`atof`) | `missing_topics.c` |
| — | Pointer Address Basics | `to_find_add_of_var.c` |

## Why Embedded-Focused

Several examples are written with embedded C in mind:
- Bitwise operations styled as GPIO register manipulation (set/clear/toggle/check bits)
- `volatile` used for values that change via interrupts
- `const` and `#define` used for fixed limits and register-style constants
- Struct padding and memory alignment, relevant when packing data for communication protocols (UART/SPI/I2C)
- Careful, minimal use of dynamic memory (`malloc`/`free`), reflecting real embedded RAM constraints

## Author

Galla Indranag (Indra) — Embedded Systems & IoT Engineering trainee
GitHub: [indra675](https://github.com/indra675)
