#include <stdio.h>

#define LENGTH 100

int isPalindrome(char arr[], int count);

int main()
{
    char arr[LENGTH];
    int count = 0;

    scanf("%99s", arr);

    while (arr[count] != '\0')
    {
        count++;
    }

    if (isPalindrome(arr, count))
    {
        printf("The string is a palindrome");
    } else
    {
        printf("The string is not a palindrome");
    }
    
    return 0;
}

int isPalindrome(char arr[], int count)
{
    for (int i = 0; i < count / 2; i ++)
    {
        if (arr[i] != arr[count - i - 1])
        {
            return 0;
        }
    }

    return 1;
}