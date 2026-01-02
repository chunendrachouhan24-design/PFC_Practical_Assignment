#include <stdio.h>
int main() {
    int i, j;
    int h = 7;

    for (i = 0; i < h; i++) {

        /* C */
        for (j = 0; j < 5; j++) {
            if (i == 0 || i == h-1 || j == 0)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");

        /* H */
        for (j = 0; j < 5; j++) {
            if (j == 0 || j == 4 || i == h/2)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");

        /* U */
        for (j = 0; j < 5; j++) {
            if ((j == 0 || j == 4) && i != h-1)
                printf("*");
            else if (i == h-1 && j > 0 && j < 4)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");

        /* N */
        for (j = 0; j < 5; j++) {
            if (j == 0 || j == 4 || i == j)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");

        /* E */
        for (j = 0; j < 5; j++) {
            if (j == 0 || i == 0 || i == h/2 || i == h-1)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");

        /* N */
        for (j = 0; j < 5; j++) {
            if (j == 0 || j == 4 || i == j)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");

        /* D */
        for (j = 0; j < 5; j++) {
            if (j == 0 || (j == 4 && i != 0 && i != h-1) || i == 0 || i == h-1)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");

        /* R */
        for (j = 0; j < 5; j++) {
            if (j == 0 || (i == 0 && j < 4) || (i == h/2 && j < 4) ||
                (j == 4 && i > 0 && i < h/2) || (i - j == h/2))
                printf("*");
            else
                printf(" ");
        }
        printf("  ");

        /* A */
        for (j = 0; j < 5; j++) {
            if ((i == 0 && j > 0 && j < 4) ||  
                (j == 0 && i > 0) ||          
                (j == 4 && i > 0) ||         
                (i == h/2))                  
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
/*OUTPUT
*****  *   *  *   *  *   *  *****  *   *  *****  ****    *** 
*      *   *  *   *  **  *  *      **  *  *   *  *   *  *   *
*      *   *  *   *  * * *  *      * * *  *   *  *   *  *   *
*      *****  *   *  *  **  *****  *  **  *   *  ****   *****
*      *   *  *   *  *   *  *      *   *  *   *  **     *   *
*      *   *  *   *  *   *  *      *   *  *   *  * *    *   *
*****  *   *   ***   *   *  *****  *   *  *****  *  *   *   *      */