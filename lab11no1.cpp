#include <stdio.h>
#include <stdlib.h>

void addRecord(char *addName, int addAge);

int main() {
	char name[64]; int age;
	printf("Enter name: "); scanf("%s", name);
	printf("Enter age: "); scanf("%d", &age);
	addRecord(name, age);
	return 0;
}

void addRecord(char *addName, int addAge) {
	FILE *fptr;
	fptr = fopen(".\\lab11\\no1\\first.txt","r");
	if (fptr != NULL) {
		fptr = fopen(".\\lab11\\no1\\first.txt","a");
		fprintf(fptr,"%s \t %d \n",addName,addAge);
		fclose(fptr);
	}
	else {
		fptr = fopen(".\\lab11\\no1\\first.txt","w");
		fprintf(fptr,"%s \t %d \n",addName,addAge);
		fclose(fptr);
	}
}


