/*Name : ROJESARA RUTVI
ROLL NO. : 88
EXPERIMENT NO. 3*/



#include <stdio.h>

int main() {
    int rows = 5;
    int i,j;

    printf("--------STAR PATTERN-1--------\n") ;
    for ( i = 1; i <= rows; i++) {
       
        for ( j = 1; j <= i; j++)
         {
            printf("* ");
        }
        
        printf("\n");
    }

    printf("\n\n\n--------STAR PATTERN-2--------\n");
    int x,y,z;

    for(x=1; x<=5 ; x++) 
    {
        for(y=1 ; y<=5 ; y++)
        {
            printf(" ");
        }
        for (z=1 ; z <=x ; z++)
        {
             printf("* ");  
        } 

        printf("\n");

    }


    printf("\n\n\n--------NUMBER PATTERN-1--------\n");
    int a,b;

    for (a = 1; a <= rows; a++) 
    {
        for ( b = 1; b<= a; b++)
         {
            printf("%d ", b);
        }
        printf("\n");
    }

    printf("\n\n\n--------NUMBER PATTERN-2--------\n");
    int p,q,r;


    for (p = 1; p <= 5; p++) {
       
        for (q = 1; q <= 5- p; q++) {
            printf(" ");
        }
  
        for (r = 1; r <= p; r++) {
            printf("%d", i);
        }
        printf("\n");
    }




    return 0;
}