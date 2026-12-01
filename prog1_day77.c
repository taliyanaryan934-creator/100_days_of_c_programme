Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

/*
Sample Test Cases:
Input 1:
Input File (input.txt): Hello World\nC programming
Output 1:
Output File (output.txt): HELLO WORLD\nC PROGRAMMING

*/







  
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp1, *fp2;
    int ch;

    // Open input file in read mode
    fp1 = fopen("input.txt", "r");

    if (fp1 == NULL) {
        printf("Input file could not be opened!");
        return 1;
    }

    // Open output file in write mode
    fp2 = fopen("output.txt", "w");

    if (fp2 == NULL) {
        printf("Output file could not be created!");
        fclose(fp1);
        return 1;
    }

    // Read, convert and write characters
    while ((ch = fgetc(fp1)) != EOF) {
        ch = toupper((unsigned char)ch);
        fputc(ch, fp2);
    }

    // Close both files
    fclose(fp1);
    fclose(fp2);

    printf("File converted successfully!");

    return 0;
}
