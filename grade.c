#include<stdio.h>
#include<string.h>
#include"grade.h"
struct Student * stus = {0};
int size=0;

void addScore(){
    printf("请输入该学生的学号:");
    scanf("%s",&stus[size].id);
    printf("请分别输入该学生的语文成绩 数学成绩 英语成绩 物理成绩 化学成绩 生物成绩 历史成绩 地理成绩 政治成绩 体育成绩\n");
    scanf("%f %f %f %f %f %f %f %f %f %f ",&stus[size].ChineseScore, &stus[size].MathScore, &stus[size].EnglishScore, &stus[size].PhysicsScore, &stus[size].ChemistryScore, &stus[size].BiologyScore, &stus[size].HistoryScore, &stus[size].GeographyScore, &stus[size].PoliticsScore, &stus[size].PEScore);
    size++;
    printf("成功添加\n");
}
    
void modifyScore(){
    char id1[20];
    printf("请输入该学生的学号:");
    scanf("%s",id1);
    for(int i=0; i<=size; i++){
        if(strcmp(stus[i].id,id1) == 0){
            printf("请分别输入该学生新的语文成绩 数学成绩 英语成绩 物理成绩 化学成绩 生物成绩 历史成绩 地理成绩 政治成绩 体育成绩\n");
            scanf("%f %f %f %f %f %f %f %f %f %f ",&stus[size].ChineseScore, &stus[size].MathScore, &stus[size].EnglishScore, &stus[size].PhysicsScore, &stus[size].ChemistryScore, &stus[size].BiologyScore, &stus[size].HistoryScore, &stus[size].GeographyScore, &stus[size].PoliticsScore, &stus[size].PEScore);
            printf("成功修改\n");
            return;
        }
    }
}
    
void deleteScore(){
    char id1[20];
    printf("请输入该学生的学号:");
    scanf("%s",id1);
    for(int i=0; i<=size; i++){
        if(strcmp(stus[i].id,id1) == 0){
        for(int j=i;j<=size;j++){
            stus[j]=stus[j+1];
        }
        size--;    
        printf("成功删除\n");
        return;
        }
    }
}

void queryScore(){
    char id1[20];
    printf("请输入该学生的学号:");
    scanf("%s",id1);
    for(int i=0; i<=size; i++){
        if(strcmp(stus[i].id,id1) == 0){
            printf("%f %f %f %f %f %f %f %f %f %f ",&stus[i].ChineseScore, &stus[i].MathScore, &stus[i].EnglishScore, &stus[i].PhysicsScore, &stus[i].ChemistryScore, &stus[i].BiologyScore, &stus[i].HistoryScore, &stus[i].GeographyScore, &stus[i].PoliticsScore, &stus[i].PEScore);
            printf("成功查询\n");
            return;
        }
    }
}

void tongjiScore(){
    float maxChineseScore;         
    float minChineseScore;    
    float avgChineseScore;
    float sumChineseScore;
    float maxMathScore;         
    float minMathScore;    
    float avgMathScore;
    float sumMathScore;
    float maxEnglishScore;         
    float minEnglishScore;    
    float avgEnglishScore;
    float sumEnglishScore;
    float maxPhysicsScore;         
    float minPhysicsScore;    
    float avgPhysicsScore;
    float sumPhysicsScore;
    float maxChemistryScore;         
    float minChemistryScore;    
    float avgChemistryScore;
    float sumChemistryScore;
    float maxBiologyScore;         
    float minBiologyScore;    
    float avgBiologyScore;
    float sumBiologyScore;
    float maxHistoryScore;         
    float minHistoryScore;    
    float avgHistoryScore;
    float sumHistoryScore;
    float maxGeographyScore;         
    float minGeographyScore;    
    float avgGeographyScore;
    float sumGeographyScore;
    float maxPoliticsScore;         
    float minPoliticsScore;    
    float avgPoliticsScore;
    float sumPoliticsScore;
    float maxPEScore;         
    float minPEScore;    
    float avgPEScore;
    float sumPEScore;
    for(int i=0; i<=size; i++){
        if(stus[i].ChineseScore > maxChineseScore) maxChineseScore = stus[i].ChineseScore;
        if(stus[i].ChineseScore < minChineseScore) minChineseScore = stus[i].ChineseScore;
        sumChineseScore += stus[i].ChineseScore;

        if(stus[i].MathScore > maxMathScore) maxMathScore = stus[i].MathScore;
        if(stus[i].MathScore < minMathScore) minMathScore = stus[i].MathScore;
        sumMathScore += stus[i].MathScore;

        if(stus[i].EnglishScore > maxEnglishScore) maxEnglishScore = stus[i].EnglishScore;
        if(stus[i].EnglishScore < minEnglishScore) minEnglishScore = stus[i].EnglishScore;
        sumEnglishScore += stus[i].EnglishScore;

        if(stus[i].PhysicsScore > maxPhysicsScore) maxPhysicsScore = stus[i].PhysicsScore;
        if(stus[i].PhysicsScore < minPhysicsScore) minPhysicsScore = stus[i].PhysicsScore;
        sumPhysicsScore += stus[i].PhysicsScore;

        if(stus[i].ChemistryScore > maxChemistryScore) maxChemistryScore = stus[i].ChemistryScore;
        if(stus[i].ChemistryScore < minChemistryScore) minChemistryScore = stus[i].ChemistryScore;
        sumChemistryScore += stus[i].ChemistryScore;

        if(stus[i].BiologyScore > maxBiologyScore) maxBiologyScore = stus[i].BiologyScore;
        if(stus[i].BiologyScore < minBiologyScore) minBiologyScore = stus[i].BiologyScore;
        sumBiologyScore += stus[i].BiologyScore;

        if(stus[i].HistoryScore > maxHistoryScore) maxHistoryScore = stus[i].HistoryScore;
        if(stus[i].HistoryScore < minHistoryScore) minHistoryScore = stus[i].HistoryScore;
        sumHistoryScore += stus[i].HistoryScore;

        if(stus[i].GeographyScore > maxGeographyScore) maxGeographyScore = stus[i].GeographyScore;
        if(stus[i].GeographyScore < minGeographyScore) minGeographyScore = stus[i].GeographyScore;
        sumGeographyScore += stus[i].GeographyScore;

        if(stus[i].PoliticsScore > maxPoliticsScore) maxPoliticsScore = stus[i].PoliticsScore;
        if(stus[i].PoliticsScore < minPoliticsScore) minPoliticsScore = stus[i].PoliticsScore;
        sumPoliticsScore += stus[i].PoliticsScore;

        if(stus[i].PEScore > maxPEScore) maxPEScore = stus[i].PEScore;
        if(stus[i].PEScore < minPEScore) minPEScore = stus[i].PEScore;
        sumPEScore += stus[i].PEScore;
    }
    avgChineseScore = sumChineseScore/size;
    avgMathScore = sumMathScore/size;
    avgEnglishScore = sumEnglishScore/size;
    avgPhysicsScore = sumPhysicsScore/size;
    avgChemistryScore = sumChemistryScore/size;
    avgBiologyScore = sumBiologyScore/size;
    avgHistoryScore = sumHistoryScore/size;
    avgGeographyScore = sumGeographyScore/size;
    avgPoliticsScore = sumPoliticsScore/size;
    avgPEScore = sumPEScore/size;
}