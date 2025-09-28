#include <stdio.h>
#include <string.h>
int main(){
	char user[50],pass[50];
	char use[50]="student";
	char pas[50]="123";
	printf("Enter your username:");
	scanf("%s",user);
	if(strcmp(user,use)==0){
		printf("Enter password: ");
		scanf("%s",pass);
		if(strcmp(pass,pas)==0){
			printf("Succesfully logged in");
		}
		else{
			printf("Wrong password");
		}
	}
	else{
		printf("Username not found");
	}
}
