
/*
 * Dot product of 2 vectors
 */

 #include <stdio.h>
#include <stdlib.h>
 int main( void ) {
    int n = 5;
    float *a, *b, *d,*m;  // stack-based pointers

    // allocation of heap memory for vectors
    a = calloc( n, sizeof(float) );
    b = calloc( n, sizeof(float) );
    d = calloc( n, sizeof(float) );
   m=malloc(sizeof(float));
    /*
    Code to initialise the vectors with numerical data 
    Code to compute the dot product 
    - does this differ from the initial code?
    - note that loop now run k=0;k<n 
    Store your answer in d
    print your final answer
    */
  
    for(int i=0;i<n;i++){
      a[i]=1;
      b[i]=1;
    }
    for(int i=0;i<n;i++){
      d[i]=a[i]*b[i];
      *m=*m+d[i];
      printf("%f ",*m);
    }

    // explicit deallocation of heap memory before exit */
    free(a);
    free(b);
    free(d);
    free(m);

    return 0;
 }