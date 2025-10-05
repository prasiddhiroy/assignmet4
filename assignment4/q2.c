/* LAB-4 
Q2 Declare a local variable inside a function and try to access it outside the 
function. Compare this with accessing the global variable from within the 
function.
*/

#include <stdio.h>

// Declaration of a Global Variable
int g = 40; 

void local() {
    int l = 60; // Declaration of a Local variable
    
    printf("\nInside Function:\n");
    
    // To print local variable (ACCESS OKAY)
    printf("LOCAL VARIABLE = %d\n", l); 
    
    // To print global variable (ACCESS OKAY)
    printf("GLOBAL VARIABLE = %d\n", g); 
}

int main() {
    printf("\nOutside Function:\n");
    
    // To print global variable (ACCESS OKAY)
    printf("GLOBAL VARIABLE = %d\n", g); 
    
    /*
    // THIS STATEMENT WOULD CAUSE A COMPILATION ERROR 
    // because the local variable 'l' is declared inside local() and cannot be 
    // accessed in main().
    printf("LOCAL VARIABLE = %d\n", l); 
    */
    
    // Function Calling
    local();
    
    return 0;
}