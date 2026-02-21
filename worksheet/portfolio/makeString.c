
/*
Name:ELJAN MUSTAFAYEV
Student ID:201990325 
*/

#include <stdio.h>
#include <string.h>

int main( int argc, char **argv ) {

    // define appropriate data to hold your answer
    char buffer[200]="";
    for(int i=1;i<argc;i++){
            if(1!=i){
                strcat(buffer,"-");
            }
        strcat(buffer,argv[i]);
            
    }
    // process the command-line data using appropriate string functions

    printf("%s\n",buffer); // use only this single print statement in your submitted code

    return 0;
}