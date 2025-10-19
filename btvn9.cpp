#include <stdio.h>
#include <math.h>
int main () {
	int a = 3, b =4, c = 5;
	
	double A;
	
	A = pow(a,3) + pow(b,2) + 2*c + sqrt(a+b-c);
	printf("Gia tri A: %.2f\n", A);
	
	return 0;
}	

