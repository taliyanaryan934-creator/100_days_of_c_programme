Q123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.

/*
Sample Test Cases:
Input 1:
File: sample.txt (Content: Hello world\nThis is C programming)
Output 1:
Characters: 31
Words: 5
Lines: 2

*/





  
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char ch;
    int characters = 0, words = 0, lines = 0;
    int inWord = 0;

    // Open file in read mode
    fp = fopen("sample.txt", "r");

    if (fp == NULL) {
        printf("File could not be opened!");
        return 1;
    }

    // Read file character by character
    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        // Count lines
        if (ch == '\n') {
            lines++;
        }

        // Count words
        if (isspace((unsigned char)ch)) {
            inWord = 0;
        }
        else if (inWord == 0) {
            words++;
            inWord = 1;
        }
    }

    // Count last line if it does not end with newline
    if (characters > 0) {
        // Rewind is not needed; use a separate check if required.
    }

    fclose(fp);

    // Count the final line if it has no trailing newline
    fp = fopen("sample.txt", "r");

    if (fp != NULL) {
        int last = EOF;
        while ((ch = fgetc(fp)) != EOF) {
            last = ch;
        }
        if (characters > 0 && last != '\n') {
            lines++;
        }
        fclose(fp);
    }

    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}
