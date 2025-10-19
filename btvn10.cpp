#include <stdio.h>
#include <math.h>

int main() {
       // bien so nguyen a
    int a = 3; 
       // bien so nguyen b
    int b = 4;
       // bien so nguyen c
    int c = 2;
       // bien luu ket qua bieu thuc
    double S; 

    S = sqrt(a * a + b * b) / (c + 1.0) + (a * b) / (double)c - sqrt(fabs(a - b) + c * c);

    printf("Gia tri cua bieu thuc S = %.2lf\n", S);

    return 0;
}

