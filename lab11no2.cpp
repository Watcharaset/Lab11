#include <stdio.h>
#define NO_SCORE 5
#define NO_STUDENT 10
typedef struct {
	char name[16];
	char surname[20];
	int score[NO_SCORE];
	float total;
} Student;

void readStudentData(Student *);
void findTotalScore(Student *);
float findAverage(Student);
void findLessThanTen(Student);

int main() {
	Student std;
	float avg;
	int i;
	FILE *fp;
	fp = fopen(".\\lab11\\no2\\std10.dat", "wb");
    if (fp == NULL) {
        printf("Error: Cannot create file\n");
        return 0;
    }

    for(i = 0; i < NO_STUDENT; i++) {
        printf("Input Student No.%d\n", i + 1);
        readStudentData(&std);
        fwrite(&std, sizeof(Student), 1, fp);
        printf("---------------------------\n");
    }
    fclose(fp);
    
    fp = fopen(".\\lab11\\no2\\std10.dat", "rb");
    if (fp == NULL) {
        printf("Error: Cannot open file for reading\n");
        return 0;
    }

    printf("\n\n======= DISPLAYING STUDENT DATA FROM FILE =======");
    
    while(fread(&std, sizeof(Student), 1, fp) == 1) {
        findTotalScore(&std);
        avg = findAverage(std);
        printf("\n\tAverage score is %.2f", avg);
        findLessThanTen(std);
        printf("\n-------------------------------------------------");
    }
    fclose(fp);
    
    return 9;
}

void readStudentData(Student *pStd) {
	int i;
	printf("Enter student data\n");
	printf("\tName : ");
	scanf("%s", &pStd->name);
	printf("\tSurname : ");
	scanf("%s", &pStd->surname);
	for (i=0; i<NO_SCORE; i++) {
		printf("\tScore %d : ", i+1);
		scanf("%d", &pStd->score[i]);
	}
}

void findTotalScore(Student *pStd) {
	int i;
	printf("\n\nPrint student data");
	printf("\n\t%s %s got score ", pStd->name, pStd->surname);
	pStd->total = 0.0;
	for (i=0; i<NO_SCORE; i++) {
		printf("%6d", pStd->score[i]);
		pStd->total += pStd->score[i];
	}
	printf("\n\tTotal score is %.2f", pStd->total);
}

float findAverage(Student s) {
	return(s.total/NO_SCORE);
}

void findLessThanTen(Student s) {
	int i,count=0;
	printf("\n\nScore less than 10");
	for (i=0; i<NO_SCORE; i++) {
		if (s.score[i] < 10) {
		printf("\n\tTest no.%d - %d", i+1, s.score[i]);
		count++;
		}
	}
	if (count==0)
		printf(" -> None");
}
