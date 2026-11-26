#include <stdio.h>


//define function prototype
unsigned long long factorial(int num);

int main()
{
    //Step 1: Get user input
    int num;
    printf("Enter a positive integer: ");
    scanf(" %d", &num); 

    //Step 2: Call function and pass input, receive answer from function
    unsigned long long answer = factorial(num);

    //Step 3: Print answer returned from function
    printf("Factorial = ");
    printf("%llu", answer);

    return 0;
}

//define function (function should return a value, no printing)
unsigned long long factorial (int num)
{
    unsigned long long result = 1;

    if (num <= 1)
    {
        return result;
    } else
    {
        result = num * factorial(num - 1);
    }
    return result;
}