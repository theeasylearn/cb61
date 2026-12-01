#include <stdio.h>
// findout maximum sales and it's day
void main()
{
    // static initialization of array
    int sales[] = {1000, 8, 25, 111, 90, 85, 65}, max, day;

    max = sales[0];
    for (int index = 0; index < 7; index++)
    {
        if (sales[index] > max)
        {
            max = sales[index];
            day = index;
        }
    }
    printf("maximum sales %d day = %d ", max,day+1);
}