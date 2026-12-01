#include <stdio.h>
void main()
{
    // declaration of array
    int sales[7], total = 0;
    float average;
    for (int index = 0; index < 7; index++)
    {
        printf("Enter %d day sales value", index + 1);
        scanf("%d", &sales[index]);
    }
    for (int index = 0; index < 7; index++)
    {
        printf("%d sales = %d \n", index + 1, sales[index]);
        total = total + sales[index];
    }
    average = total / 7.0;
    printf("total = %d \n average = %.2f",total,average);
}