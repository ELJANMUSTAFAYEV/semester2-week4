
#include <stdio.h>
#include<string.h>
#include<stdlib.h>
// Modify this code so that 'n' is a command-line argument
// 
// You will need to dynamically allocate the matrices: mat1, mat2, sum
// You will need to modify the code so that matrix dimension is variable n
// remember to free dynamicaly allocated memory 

int main( int argc,char **argv  ) {
    int n=atoi(argv[1]);
  
    int **mat1=calloc(n,sizeof(int *));
    int **mat2=calloc(n,sizeof(int *));
    int **sum=calloc(n,sizeof(int *));
    for(int i=0;i<n;i++){
        mat1[i]=calloc(n,sizeof(int *));
        mat2[i]=calloc(n,sizeof(int *));
        sum[i]=calloc(n,sizeof(int *));
    }

    // set initial data
    for( int j=0; j<n; ++ j) {
        for( int k=0; k<n; ++k ) {
            mat1[j][k] = -2;
            mat2[j][k] = 3; 
        }
    }

    // compute sum
    for( int j=0; j<n; ++ j) {
        for( int k=0; k<n; ++k ) {
            sum[j][k] = mat1[j][k] + mat2[j][k]; 
        }
    }

    // print out the result
    for( int j=0; j<n; ++ j) {
        for( int k=0; k<n; ++k ) {
            printf("%d ",sum[j][k]);
        }
        printf("\n");
    }
    free(mat1);
    free(mat2);
    free(sum);

    return 0;
}