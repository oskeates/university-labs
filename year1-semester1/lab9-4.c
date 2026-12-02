#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

int my_strcmp(char stringOne[], char stringTwo[]);

int main() {
    char stringOne[MAX_LEN];
    char stringTwo[MAX_LEN];
    int myResult, stdResult;

    printf("Enter the first string: ");
    scanf("%99s", stringOne);

    printf("Enter the second string: ");
    scanf("%99s", stringTwo);

    myResult = my_strcmp(stringOne, stringTwo);
    stdResult = strcmp(stringOne, stringTwo);

    printf("Return value of my_strcmp(): %d\n", myResult);
    printf("Return value of strcmp(): %d\n", stdResult);

    return 0;
}

int my_strcmp(char stringOne[], char stringTwo[]) {
    int i = 0;

    while (stringOne[i] != '\0' && stringTwo[i] != '\0') {
        if (stringOne[i] != stringTwo[i]) {
            return (unsigned char)stringOne[i] - (unsigned char)stringTwo[i];
        }
        i++;
    }

    return (unsigned char)stringOne[i] - (unsigned char)stringTwo[i];
}