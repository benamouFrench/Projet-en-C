// Write a C program that generates 50 random numbers between 1 and
// 4 inclusive. Your program needs to find how many times each number is
// produced. Then print the result in a formatted output as below.

/*
1(x times): *********** (x stars are to be printed)
2(y times): *************** (y stars are to be printed, assuming y >x here)
3(z times): ********* (z stars are to be printed, assuming z<x here)
4(w times): ****** (w stars are to be printed, assuming w<z here)
*/

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void){
    srand(time(NULL));

    int x = 0;
    int y = 0;
    int z = 0;
    int w = 0;

    for(int i = 0; i < 50; i++){
        int number = rand() % 4 + 1;
        if(number == 1)
            x++;
        else if (number == 2)
            y++;
        else if (number == 3)
            z++;
        else 
            w++;
    }

    int j;

    printf("\nx times: ");
    for (j = 0; j < x; j++) printf("*");
    printf("(%d)", x);

    printf("\ny times: ");
    for (j = 0; j < y; j++) printf("*");
    printf("(%d)", y);

    printf("\nz times: ");
    for (j = 0; j < z; j++) printf("*");
    printf("(%d)", z);

    printf("\nw times: ");
    for (j = 0; j < w; j++) printf("*");
    printf("(%d)\n", w);

    return 0;

}