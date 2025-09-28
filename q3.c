#include <stdio.h>
int main(){
	float a,b,c,d;
	printf("Enter your three coefficients a , b and c :\n");
	scanf("%f %f %f",&a,&b,&c);
	d=b*b-(4*a*c);
	if(d>0){
		printf("Two real roots");
	}
	else if(d<0){
		printf("Imaginary roots");
	}
	else{
		printf("One real root");
	}
}
