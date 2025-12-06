#ifndef STRUCTURE_H
#define STRUCTURE_H

#define MAX_STUDENTS 1000 //最多储存1000个学生的信息
#define MAX_SCORES 1000 //最多储存1000个成绩记录
#define COURSE_NUMBER 10 //10个科目

typedef struct {
    char id[22];                 // 学号
    char name[50];          // 姓名
    char major[50];         // 专业
    char className[50];     // 班级
    float scores[COURSE_NUMBER];  // 成绩数组
} Student;

typedef struct {
    char studentId[22];          // 学生学号
    char subject[50];            // 科目名称
    float score;                 // 成绩
} Score;

extern Student students[MAX_STUDENTS];
 extern int student_count;
 extern Score scores[MAX_SCORES];
 extern int score_count;

 //学生信息管理相关的函数声明
void addStudent();
void modifyStudent();
void deleteStudent();
void searchStudent();

//成绩管理模块相关函数声明
void addScore();
void modifyScore();
void deleteScore();
void queryScore();

//文件导入导出模块相关函数声明
void saveToFile();
void loadFromFile();

//展示与排序相关函数声明
void displayAllStudents();
void sortById();
void sortByScore();

#endif






