#include <stdio.h>
int main() {
    int i, j;
    for (i = 0; i < 7; i++) {       
        for (j = 0; j < 5; j++) {  
            if (j == 0 ||               
               (i == 0 && j < 4) ||                 
               (i == 6 && j < 4) ||                 
               (j == 4 && i > 0 && i < 6))         
            {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
/*OUTPUT
**** 
*   *
*   *
*   *
*   *
*   *
****  */
