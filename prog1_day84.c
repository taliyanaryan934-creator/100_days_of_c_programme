Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

/*
Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed

*/



  Q
#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Define enumeration
enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main() {
    char input[20];
    enum Status status;

    // Take input from user
    scanf("%19s", input);

    // Convert input to uppercase
    for (int i = 0; input[i] != '\0'; i++) {
        input[i] = toupper((unsigned char)input[i]);
    }

    // Assign enum value
    if (strcmp(input, "SUCCESS") == 0)
        status = SUCCESS;
    else if (strcmp(input, "FAILURE") == 0)
        status = FAILURE;
    else if (strcmp(input, "TIMEOUT") == 0)
        status = TIMEOUT;
    else {
        printf("Invalid status");
        return 0;
    }

    // Display message
    switch (status) {
        case SUCCESS:
            printf("Operation successful");
            break;

        case FAILURE:
            printf("Operation failed");
            break;

        case TIMEOUT:
            printf("Operation timed out");
            break;
    }

    return 0;
}
