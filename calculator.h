
#ifndef CALCULATOR_H
#define CALCULATOR_H

// Create an interface with the following functions
// Addition between two integers
int addition(int a, int b){
    return a + b;
}


// Substraction between two integers
int subtract(int a, int b){
    return a - b;
}   


// Multiplication between two integers
int multiply(int a, int b){
    return a * b;
}   

// Division between two integers
float divide(int a, int b){
    return (float)a / b;
}


// Square root between two integers
float squareRoot(int a){
    return sqrt(a);
}

#endif