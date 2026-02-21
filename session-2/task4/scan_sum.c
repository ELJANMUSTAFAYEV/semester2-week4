
#include <stdio.h>
#include <string.h>
int main( void ) {

    // define suitable data
        int a,b;
            char c,d;
                char x[100];
                    // use scanf to read from the terminal
                        //scanf("%d %c %d %c",&a,&c,&b,&d);
                            fgets(x,10,stdin);
                                int cnt=sscanf(x,"%d %c %d %c",&a,&c,&b,&d);
                                    // print the output from scanf and the data values 
                                        printf("%d\n",cnt);
                                            printf("%d\n",a+b);
                                                return 0;
                                                }