#include <stdio.h>

//define function prototype
int fibonacci(int n);

int main()
{
    //Step 1: Get user input
    int n, answer;
    printf("Enter a positive integer: ");
    scanf(" %d", &n);

    //Step 2: Call function and pass input, receive answer from function, and print answer
    for (int i = 0; i <= n; i ++)
    {
        answer = fibonacci(i);
        printf("%d ", answer);
    }

    return 0;
}

//define function (function should return a value, no printing)


int fibonacci(int n)
{
    if (n == 0) 
    {
        return 0;
    } else if (n <= 2)
    {
        return 1;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}