#include <stdio.h>
#include <string.h>
int main(){
	int power;
	char light[2];
	printf("Power status:\n1.On\n2.Off\n");
	scanf("%d",&power);
	if (power==1){
		printf("Enter the colour of light(Y for yellow, R for red, G for green):");
		scanf("%s",light);
		if(strcmp(light,"Y")==0){
			printf("Caution");
		}
		else if(strcmp(light,"R")==0){
			printf("Stop");
		}
		else if(strcmp(light,"G")==0){
			printf("Go");
		}
		else{
			printf("Select a valid option");
		}
	}
	else if(power==2){
		printf("Signal off");
	}
}
