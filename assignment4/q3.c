/* LAB-4 
Q3 Declare variables within different code 
blocks (enclosed by curly braces) and 
test their accessibility within and 
outside those blocks.
*/

#include <stdio.h>

int main() {
    
    // Variable declared in main block
    int a = 50; 
    
    printf("Inside main block:\n");
    // 'a' is accessible in the main block
    printf("a = %d\n", a); 
    
    // Start of 1st inner block
    { 
        // Variable declared inside 1st inner block
        int b = 60; 
        
        printf("\nInside 1st inner block:\n");
        
        // 'a' is accessible here (from outer block)
        printf("a = %d\n", a); 
        
        // 'b' is accessible here (declared here)
        printf("b = %d\n", b); 
        
    } // End of 1st inner block
    
    
    // Accessing 'b' outside its block
    printf("\nOutside inner block:\n");
    
    /* // THIS LINE WOULD CAUSE A COMPILATION ERROR: 'b' is undeclared 
    // because it only exists within the block above.
    printf("b = %d\n", b); 
    */

    
    // Start of 2nd inner block
    { 
        // Variable declared inside 2nd inner block
        int c = 70;
        
        printf("c = %d\n", c);
        
    } // End of 2nd inner block
    
    // 'a' is still accessible here
    printf("a = %d\n", a);

    return 0;
}