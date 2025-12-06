#include <stdio.h>
#include <string.h>
#include "structures.h"

extern Student students[MAX_STUDENTS];
extern int student_count;
extern Score scores[MAX_SCORES];
extern int score_count;

// 保存数据到文件
void saveToFile() {
    FILE *file = fopen("students.dat", "wb");
    if (file == NULL) {
        printf("错误：无法打开文件进行写入\n");
        return;
    }
    
    // 保存学生数量
    fwrite(&student_count, sizeof(int), 1, file);
    
    // 保存学生数据
    fwrite(students, sizeof(Student), student_count, file);
    
    // 保存成绩数量
    fwrite(&score_count, sizeof(int), 1, file);
    
    // 保存成绩数据
    fwrite(scores, sizeof(Score), score_count, file);
    
    fclose(file);
    printf("数据保存成功！\n");
}

// 从文件加载数据
void loadFromFile() {
    FILE *file = fopen("students.dat", "rb");
    if (file == NULL) {
        printf("错误：无法打开文件进行读取\n");
        return;
    }
    
    // 读取学生数量
    fread(&student_count, sizeof(int), 1, file);
    
    // 读取学生数据
    fread(students, sizeof(Student), student_count, file);
    
    // 读取成绩数量
    fread(&score_count, sizeof(int), 1, file);
    
    // 读取成绩数据
    fread(scores, sizeof(Score), score_count, file);
    
    fclose(file);
    printf("数据加载成功！\n");
}