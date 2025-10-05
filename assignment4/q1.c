#include <stdio.h>

// Global variable 'a'
int a = 10;

void func1() {
    a++;
    printf("In func1, 'a' is: %d\n", a);
}

void func2() {
    a = a * 2;
    printf("In func2, 'a' is: %d\n", a);
}

int main() {
    printf("Initial 'a' is: %d\n", a);
    
    func1(); 
    
    func2(); 
    
    printf("Final 'a' is: %d\n", a);
    
    return 0;
}