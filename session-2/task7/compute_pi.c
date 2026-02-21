/*
 * Use the series approxiation to Pi 
 *  pi_n = 4 x ( 1 - 1/3 + 1/5 - 1/7 + 1/9 - ... )
 * to approximate Pi
 * and examine how accurate it is as 
 * you increase the number of terms, n.
 * Enter the number of terms, n,  as a command line argument.
 * ie. measure error = abs( Pi-pi_n )
 * Hint: math library function fabs(x) gives you the absolute value as a double. 
 * Print out the number of terms, the computed value pi_n and the error
 */

#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main( int argc, char **argv ) {
    double Pi = 3.1415926535897932;
    float n=atof(argv[1]);
    float res=1;
   

    for(int i=0;i<n;i++){
        if(i&1){
        res+=(1/((float)2*i+3));
        }
        else{
        res-=(1/((float)2*i+3));
        }
    }
    printf("\n%f %f\n ",4*res,fabs(res*4-Pi));
    /*
    Your code
    */

    return 0;
}
 