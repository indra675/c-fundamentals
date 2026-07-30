/*file handling in c
 File Pointer
A special pointer type used to "hold onto" an open file while you work with it 
like a bookmark to the file you're currently using.
syntax:FILE *fp;
Opening a File — fopen
Opens a file and gives you a pointer to it. You must tell it how you want to use the file (read, write, append)
syntax:FILE *fp = fopen("data.txt", "r");
"r"	Read only — file must already exist
"w"	Write only — creates new file, erases existing content
"a"	Append — adds to the end, keeps existing content
"r+"	Read and write, file must exist
Closing a File — fclose
Releases the file once you're done — like closing a book after reading it. Skipping this can cause data loss or corruption.
Syntax:fprintf(fp, "Name: %s, Age: %d\n", name, age);
Reading Text — fscanf
Same as scanf, but reads from a file instead of keyboard input.
syntax:fscanf(fp, "%s %d", name, &age);
Writing Raw Data — fwrite
Writes raw bytes (not text) — used for structs, numbers, anything non-text. Faster and more compact than fprintf.
syntax:fwrite(&data, sizeof(data), 1, fp);
Reading Raw Data — fread
The reading counterpart to fwrite.
syntax:fread(&data, sizeof(data), 1, fp);
Random Access — fseek
Moves the "current position" inside a file to any spot you want, instead of reading top to bottom.
syntax:fseek(fp, 0, SEEK_SET);   // jump to the very beginning
fseek(fp, 0, SEEK_END);   // jump to the very end
fseek(fp, 10, SEEK_SET);  // jump to byte 10 from the start
ftell
Tells you where you currently are in the file (like "what page am I on").
syntax: long position = ftell(fp);
rewind
Shortcut to jump straight back to the beginning of the file.
syntax: rewind(fp);   // same as fseek(fp, 0, SEEK_SET)
*/
/*
 * file_handling_simple.c
 * Very simple demo covering: fopen, fclose, fprintf, fscanf,
 * fwrite, fread, fseek, ftell, rewind.
 */

#include <stdio.h>

int main(void) {

    // ---------- 1. Writing text to a file ---------- 
    printf("=== Writing to file ===\n");
    FILE *fp = fopen("data.txt", "w");   // "w" = write (erases old content)

    if (fp == NULL) {
        printf("Could not open file for writing\n");
        return 1;
    }

    fprintf(fp, "Indra\n24\n");   // write text into the file
    fclose(fp);                   // always close after writing
    printf("Wrote name and age to data.txt\n\n");

    // ---------- 2. Reading text from a file ---------- 
    printf("=== Reading from file ===\n");
    fp = fopen("data.txt", "r");   // "r" = read

    if (fp == NULL) {
        printf("Could not open file for reading\n");
        return 1;
    }

    char name[20];
    int age;
    fscanf(fp, "%s", name);
    fscanf(fp, "%d", &age);
    printf("Read from file -> Name: %s, Age: %d\n\n", name, age);

    // ---------- 3. ftell - where are we in the file? ---------- 
    long position = ftell(fp);
    printf("=== ftell ===\n");
    printf("Current position in file: %ld\n\n", position);

    // ---------- 4. rewind - jump back to the beginning ---------- 
    printf("=== rewind ===\n");
    rewind(fp);
    char firstWord[20];
    fscanf(fp, "%s", firstWord);
    printf("After rewind, first word read again: %s\n\n", firstWord);

    // ---------- 5. fseek - jump to a specific spot ---------- 
    printf("=== fseek ===\n");
    fseek(fp, 0, SEEK_END);        // jump to the end
    long fileSize = ftell(fp);     // tell us how big the file is
    printf("File size in bytes: %ld\n", fileSize);

    fclose(fp);   // done reading, close it

    // ---------- 6. fwrite / fread - raw number data ---------- 
    printf("\n=== fwrite / fread (raw data) ===\n");
    int number = 100;

    FILE *fp2 = fopen("number.bin", "w");
    fwrite(&number, sizeof(number), 1, fp2);   // write raw bytes of 'number'
    fclose(fp2);
    printf("Wrote number %d to number.bin\n", number);

    int readNumber;
    fp2 = fopen("number.bin", "r");
    fread(&readNumber, sizeof(readNumber), 1, fp2);   // read raw bytes back
    fclose(fp2);
    printf("Read number back: %d\n", readNumber);

    return 0;
}