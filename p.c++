//  #include <iostream>
//  int main(){
// int x=5;
// int y =5;
// int sum = x + y;
// std::cout << x << '/n';
// std::cout << y << '/n';
// std::cout << sum << '/n';
//
//     return 0;
//  }
#include <math.h>
#include <stdio.h>
float A, B, C;
float cubeWidth =10;
int width = 160 , height =44;
float zBuffer[160 * 44];
char buffer[160 * 44];
int backgroundASCIIcode='';

float calcutateX(int i, int j, int k) {
    return j * sin(A) * sin(B) * cos(C) - k * cos(A) * sin(B) * cos(C) +
 j * cos(A) * sin(C) + k * sin(A) * sin(C) + i *cos(B) * cos(C)        ;
}
float calcutateY(int i, int j, int k) {
    return j * cos(A) * cos(C) + k * sin(A) * cos(C) -
           j * sin(A) * sin (B) * sin(C) + k * cos(A) * sin(B) * sin(C) -
           i * cos(B) * sin(C);
}
float calcutateZ(int i, int j, int k) {
    return cos (A) * cos(B) - j * sin(A) * cos(B) + i * sin(B)
;}

  int main() {
    printf("\x1b[23");
    return 0;
}