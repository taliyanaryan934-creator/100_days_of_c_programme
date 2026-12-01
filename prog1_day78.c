Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.

/*
Sample Test Cases:
Input 1:
File: text.txt (Content: Welcome to C language)
Output 1:
Vowels: 8
Consonants: 10

*/




  
#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    int ch;
    int vowels = 0, consonants = 0;

    // Open file in read mode
    fp = fopen("text.txt", "r");

    if (fp == NULL) {
        printf("File could not be opened!");
        return 1;
    }

    // Read file character by character
    while ((ch = fgetc(fp)) != EOF) {

        // Check whether character is an alphabet
        if (isalpha((unsigned char)ch)) {

            ch = tolower((unsigned char)ch);

            // Check for vowels
            if (ch == 'a' || ch == 'e' || ch == 'i' ||
                ch == 'o' || ch == 'u') {
                vowels++;
            }
            else {
                consonants++;
            }
        }
    }

    // Close the file
    fclose(fp);

    // Display results
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}
