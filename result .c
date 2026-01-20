#include <stdio.h>
#include <string.h>

#define STUDENTS 10
#define SUBJECTS 5

struct Student {
    int roll;
    char name[30];
    int marks[SUBJECTS];
    int total;
    float avg;
};

int main() {
    struct Student s[STUDENTS], temp;
    int i, j;
    int maxMarks[SUBJECTS];
    char topName[SUBJECTS][30];

    
    for (i = 0; i < STUDENTS; i++) {
        printf("\nEnter details of Student %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;
        for (j = 0; j < SUBJECTS; j++) {
            printf("Enter marks of Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].avg = s[i].total / 5.0;
    }

    
    printf("\n\n----- RESULT TABLE -----\n");
    printf("Roll\tName\tTotal\tAverage\n");
    for (i = 0; i < STUDENTS; i++) {
        printf("%d\t%s\t%d\t%.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].avg);
    }

    
    for (i = 0; i < STUDENTS - 1; i++) {
        for (j = i + 1; j < STUDENTS; j++) {
            if (s[i].avg < s[j].avg) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    
    printf("\n----- TOP 3 RANK HOLDERS -----\n");
    printf("Rank\tName\tAverage\n");
    for (i = 0; i < 3; i++) {
        printf("%d\t%s\t%.2f\n", i + 1, s[i].name, s[i].avg);
    }

    for (j = 0; j < SUBJECTS; j++) {
        maxMarks[j] = s[0].marks[j];
        strcpy(topName[j], s[0].name);

        for (i = 1; i < STUDENTS; i++) {
            if (s[i].marks[j] > maxMarks[j]) {
                maxMarks[j] = s[i].marks[j];
                strcpy(topName[j], s[i].name);
            }
        }
    }

    printf("\n----- HIGHEST MARKS SUBJECT WISE -----\n");
    for (j = 0; j < SUBJECTS; j++) {
        printf("Subject %d : %d marks by %s\n",
               j + 1, maxMarks[j], topName[j]);
    }

    return 0;
}
