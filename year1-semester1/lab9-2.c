#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MIN 0
#define MAX 10

int frequencyCount(int arr[], int length, int target);

int main()
{
    srand(time(NULL));

    int length, target;

    printf("Input the integer length of the array: ");
    scanf(" %d", &length);

    int arr[length];

    for (int i = 0; i < length; i ++)
    {
        arr[i] = MIN + rand() % (MAX - MIN + 1);
    }

    printf("Generated array:\n");
    for (int j = 0; j < length; j ++)
    {
        printf("%d ", arr[j]);
    }

    printf("\n\nEnter the number to search: ");
    scanf(" %d", &target);

    printf("\nThe number %d appears %d time(s) in the array.", target, frequencyCount(arr, length, target));
}

int frequencyCount(int arr[], int length, int target)
{
    int count = 0;
    for (int i = 0; i < length; i ++)
    {
        if (arr[i] == target)
        {
            count ++;
        }
    }

    return count;
}