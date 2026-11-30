#include <stdio.h>
/*
    left aligned triangle
    * * * * *
    * * * *
    * * *
    * *
    *
*/
void main()
{
    int column = 1,row=5;
    do
    {
        while (column <= row)
        {
            printf("* ");
            column++;
        }
        printf("\n"); // new line
        column = 1;
        row--;
    }while(row>=1);
}