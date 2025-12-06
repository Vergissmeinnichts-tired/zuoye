#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fileio.h"
#include "structures.h"

extern Student students[MAX_STUDENTS];
extern Score scores[MAX_SCORES];
extern int studentCount;
extern int scoreCount;

void saveToFile() {
    FILE *studentFile = fopen("students.txt", "w");
    if (studentFile == NULL) {
        printf("无法创建学生文件\n");
        return;
    }
    
    for (int i = 0; i < studentCount; i++) {
        fprintf(studentFile, "%s,%s,%s,%s\n",
                students[i].id,
                students[i].name,
                students[i].classname,
                students[i].major);
    }
    
    fclose(studentFile);
    
    FILE *scoreFile = fopen("scores.txt", "w");
    if (scoreFile == NULL) {
        printf("无法创建成绩文件\n");
        return;
    }
    
    for (int i = 0; i < scoreCount; i++) {
        fprintf(scoreFile, "%s,%s,%.2f\n",
                scores[i].studentId,
                scores[i].subject,
                scores[i].score);
    }
    
    fclose(scoreFile);
    
    printf("数据已保存到文件\n");
}

void loadFromFile() {
    FILE *studentFile = fopen("students.txt", "r");
    if (studentFile != NULL) {
        studentCount = 0;
        char line[256];
        while (fgets(line, sizeof(line), studentFile) && studentCount < MAX_STUDENTS) {
            line[strcspn(line, "\n")] = 0;
            char *token = strtok(line, ",");
            if (token) strcpy(students[studentCount].id, token);
            token = strtok(NULL, ",");
            if (token) strcpy(students[studentCount].name, token);
            token = strtok(NULL, ",");
            if (token) strcpy(students[studentCount].classname, token);
            token = strtok(NULL, ",");
            if (token) strcpy(students[studentCount].major, token);
            studentCount++;
        }
        fclose(studentFile);
    }
    
    FILE *scoreFile = fopen("scores.txt", "r");
    if (scoreFile != NULL) {
        scoreCount = 0;
        char line[256];
        while (fgets(line, sizeof(line), scoreFile) && scoreCount < MAX_SCORES) {
            line[strcspn(line, "\n")] = 0;
            char *token = strtok(line, ",");
            if (token) strcpy(scores[scoreCount].studentId, token);
            token = strtok(NULL, ",");
            if (token) strcpy(scores[scoreCount].subject, token);
            token = strtok(NULL, ",");
            if (token) scores[scoreCount].score = atof(token);
            scoreCount++;
        }
        fclose(scoreFile);
    }
    
    printf("数据已从文件加载\n");
}

void exportToCSV() {
    FILE *csvFile = fopen("export.csv", "w");
    if (csvFile == NULL) {
        printf("无法创建导出文件\n");
        return;
    }
    
    fprintf(csvFile, "学号,姓名,班级,专业,科目,成绩\n");
    
    for (int i = 0; i < studentCount; i++) {
        int hasScore = 0;
        for (int j = 0; j < scoreCount; j++) {
            if (strcmp(students[i].id, scores[j].studentId) == 0) {
                fprintf(csvFile, "%s,%s,%s,%s,%s,%.2f\n",
                        students[i].id,
                        students[i].name,
                        students[i].classname,
                        students[i].major,
                        scores[j].subject,
                        scores[j].score);
                hasScore = 1;
            }
        }
        
        if (!hasScore) {
            fprintf(csvFile, "%s,%s,%s,%s,,\n",
                    students[i].id,
                    students[i].name,
                    students[i].classname,
                    students[i].major);
        }
    }
    
    fclose(csvFile);
    printf("数据已导出到export.csv\n");
}