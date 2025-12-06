#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "structures.h"
#include"display.h"

extern Student students[MAX_STUDENTS];
extern Score scores[MAX_SCORES];
extern int student_count;
extern int score_count;
const char* SUBJECT_NAMES[] = {"语文", "数学", "英语", "物理", "化学", "生物", "历史", "地理", "政治", "体育"};

void displayAllStudents(){
    if(student_count==0){
        printf("暂无学生信息\n");
        return;
    }
    printf("\n=== 所有学生信息：===\n");
    printf("学号\t姓名\t班级\t专业\n");
    printf("----------------------------------------------------\n");

    for(int i=0;i<student_count;i++){

        printf("%s\t%s\t%s\t%s\n",students[i].id,students[i].name,students[i].className,students[i].major);
    }
}
void sortById(){
    if(student_count==0){
        printf("暂无学生信息，无法排序\n");
        return;
    }

    for(int i=0;i<student_count-1;i++){
      for(int j=0;j<student_count-1-i;j++){
        if(strcmp(students[j].id,students[j+1].id)>0){
            Student temp=students[j];
            students[j]=students[j+1];
            students[j+1]=temp;
        }
      }
    }
    printf("已按学号排序\n");

    printf("\n=== 按学号输出学生信息 ===\n");
    printf("学号\t姓名\t班级\t专业\n");
    printf("----------------------------------------------------\n");

    for(int i=0;i<student_count;i++){

        printf("%s\t%s\t%s\t%s\n",students[i].id,students[i].name,students[i].className,students[i].major);
    }   
}
float getSubjectScore(const char* studentid, const char* subject) {
    for (int i = 0; i < score_count; i++) {
        if (strcmp(scores[i].studentId, studentid) == 0 && 
            strcmp(scores[i].subject, subject) == 0) {
            return scores[i].score;
        }
    }
    return -1; 
}
void sortByScore(){
    if(score_count==0){
        printf("暂无成绩信息，无法排序\n");
        return;
    }

    struct {
        int index;      
        float total;    
        float subjects[10];
    } studentData[MAX_STUDENTS];

    for(int i=0;i<student_count;i++){
        studentData[i].index = i;
        studentData[i].total = 0;
        memset(studentData[i].subjects, -1, sizeof(studentData[i].subjects));
        
        for (int k = 0; k < score_count; k++) {
            if (strcmp(scores[k].studentId, students[i].id) == 0) {
                for (int m = 0; m < 10; m++) {
                    if (strcmp(scores[k].subject, SUBJECT_NAMES[m]) == 0) {
                        studentData[i].subjects[m] = scores[k].score;
                        studentData[i].total += scores[k].score;
                        break;
                    }
                }
            }
        }
    }
    
    for (int i = 0; i < student_count - 1; i++) {
        for (int j = 0; j < student_count - i - 1; j++) {
            if (studentData[j].total < studentData[j+1].total) {
                // 使用临时变量交换
                int temp_index = studentData[j].index;
                float temp_total = studentData[j].total;
                float temp_subjects[10];
                memcpy(temp_subjects, studentData[j].subjects, sizeof(temp_subjects));
                
                // 交换数据
                studentData[j].index = studentData[j+1].index;
                studentData[j].total = studentData[j+1].total;
                memcpy(studentData[j].subjects, studentData[j+1].subjects, sizeof(studentData[j].subjects));
                
                studentData[j+1].index = temp_index;
                studentData[j+1].total = temp_total;
                memcpy(studentData[j+1].subjects, temp_subjects, sizeof(studentData[j+1].subjects));
            }
        }
    }
    printf("已按总分排序（降序）\n");
    printf("\n=== 按成绩总分排序后的成绩信息 ===\n");
    printf("排名\t学号\t姓名\t总分\t");
    printf("----------------------------------------\n");
    
    for (int i = 0; i < student_count; i++) {
        int idx = studentData[i].index;
        printf("%d\t%s\t%s\t%.1f\t", i + 1, students[idx].id, students[idx].name, studentData[i].total);
    for (int j = 0; j < 10; j++) {
            if (studentData[i].subjects[j] >= 0) {
                printf("%.1f\t", studentData[i].subjects[j]);
            } else {
                printf("/\t");
            }
        }
        printf("\n");
    }
}
void showStatistics(){
    if(student_count==0){
        printf("暂无学生数据\n");
        return;
    }
    printf("系统统计数据：\n");
    printf("学生总数：%d\n",student_count);
    printf("成绩记录总数：%d\n",score_count);
    if(score_count>0){
        float total=0;
        int passCount=0;

        for(int i=0;i<score_count;i++){
            total+=scores[i].score;
            if(scores[i].score>=60)passCount++;
        }
        printf("平均成绩：%.2f\n",total/score_count);
        printf("及格率：%.2f\n",(float)passCount/score_count*100);
    }
}