#include <stdio.h>
/*
    right aligned triangle
            *
          * *
        * * *
      * * * *
    * * * * *
*/
void main()
{
    int space = 1, row = 5;
    do
    {
        
        while (space < row)
        {
            printf(" ");
            space++;
        }
        for(int astrik=0;astrik<=5-row;astrik++)
        {
            printf("*");
        }

        printf("\n");
        space = 1;
        row--;
    } while (row >= 1);
}