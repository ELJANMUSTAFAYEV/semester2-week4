/*
 * Find a substring within a given string
 */

 // create a program to locate a substring "ump" within a given string "The quick brown fox jumped over the lazy dog"
#include<stdio.h>
#include<string.h>
 /*  Hints: libraries
 2. create the main function
 3. define the program data as strings
 4. using the string library documentation find the appropriate string function
 5. implement the solution and compute the answer  
 6. print the answer appropriately as pointer, character and string
 */ 

 int main(void){

    char  s[100]="The quick brown fox jumped over the lazy dog";
    char *loc=strstr(s,"ump");
    printf("%p\n",loc);
     printf("%ld\n",loc-&s[0]);
    printf("%c\n",*loc);
    printf("%s\n",loc);
 }
