#include <stdio.h>
#include <math.h>

//define function prototype
void decimalToBinary(int decimal, int binaryArray[], int size);

int main(){
    
    //Step 1: Get user input

    unsigned int decimalNum;
    int arraySize;
    scanf(" %d", &decimalNum);

    if (decimalNum != 0)
    {
        arraySize = log2((double)decimalNum) + 1;
    } else
    {
        arraySize = 1;
    }
    

    int binaryNum[arraySize];


    //Step 2: Call function and pass input, receive answer from function
    decimalToBinary(decimalNum, binaryNum, arraySize);

    //Step 3: Print answer returned from function
    for (int i = 0; i < arraySize; i++)
    {
        printf("%d", binaryNum[i]);
    }
    
    return 0;
}


//define function (function should return a value, no printing)

void decimalToBinary(int decimal, int binaryArray[], int size)
{
    if(decimal == 0)
    {
        binaryArray[0] = 0;
    } else
    {
        for (int i = 0; i < size; i++)
        {
            int index = (size - i - 1);
            binaryArray[index] = decimal % 2;
            decimal /= 2;
        }
    }
}