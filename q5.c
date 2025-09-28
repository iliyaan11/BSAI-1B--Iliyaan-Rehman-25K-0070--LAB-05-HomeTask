#include <stdio.h>

int main(){
    int pre,cour;
    printf("Has prerequisite? (1 for yes, 0 for no): ");
    scanf("%d",&pre);
    printf("Is course full? (1 for yes, 0 for no):");
    scanf("%d",&cour);
    if (pre==1){
        if (cour== 0){
            printf("Enrolled successfully\n");
        } 
		else{
            printf("Cannot enroll: course is full\n");
        }
    }
	else {
        if(cour==1){
            printf("Cannot enroll: prerequisite missing and course is full\n");
        }
		else{
            printf("Cannot enroll: prerequisite missing\n");
        }
    }
}

