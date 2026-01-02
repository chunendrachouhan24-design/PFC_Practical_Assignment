#include <stdio.h>
int main() {
    int i, j;
    for (i = 0; i < 7; i++) {       
        for (j = 0; j < 7; j++) {      
            if (j == 0 ||                  
                j == 6 ||                  
                i == 3)                    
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
*     *
*     *
*     *
*******
*     *
*     *
*     *  */