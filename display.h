#ifndef DISPLAY_H
#define DISPLAY_H
#define MAX_SCORES 1000 //最多储存1000个学生的成绩

#include "structures.h"

void displayALLStudents();
void sortById();
void sortByscore();
void showStatistics();
float getSubjectScore(const char* studentid, const char* subject) ;
float calculatestudentAverage(Student*student);
float calculateSbjectAverage(int subjectIndex);
float calculatePassRate(int subjectIndex);

#endif