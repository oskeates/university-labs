#include <stdio.h>
#include <math.h>
//define function prototype
float circleRadius(float radius);

int main()
{
    float radius;
    
    //Step 1: Get user input
    printf("Enter the radius: ");
    scanf(" %f", &radius);

    //Step 2: Call function and pass input, receive answer from function
    float area = circleRadius(radius);

    //Step 3: Print answer returned from function
    printf("The area of the circle is %f", area);


    return 0;

}


//define function (function should return a value, no printing)
float circleRadius(float radius)
{
    float area = 3.14 * radius * radius;

    return area;
}
