#include<stdio.h>
int main(){
	int numberA, numberB;
	float numberC;
	numberA=5;
	numberB=9;
	numberC=3.6;
	float floatABC =numberA + numberB + numberC;
	int intABC = (int)(numberA + numberB + numberC);
	printf("tong ba so theo float %f",floatABC);
	printf("\n tong ba so theo int %d",intABC);
	return 0;
}

