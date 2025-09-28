#include<stdio.h>
int main(){
	int age;
	printf("Enter your age:");
	scanf("%d",&age);
	if(age<5){
		printf("\nFree");
	}
	else if(age>65){
		printf("\nDiscount");
		}
	else {
		printf("Standard");
	}

}

