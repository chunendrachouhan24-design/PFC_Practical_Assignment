#include <stdio.h>
int main() {
    int i, j;
    int n = 7; 
    for (i = 0; i < n; i++) {     
        for (j = 0; j < n; j++) {       
            if (i < n/2 && (j == i || j == n-1-i))
                printf("*");
            else if (i >= n/2 && j == n/2)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
/*OUTPUT
*     *
 *   *
  * *
   *
   *
   *
   *  */