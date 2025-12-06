#include <stdio.h>
#include <stdlib.h>
#include "structures.h"

// 定义全局变量
Student students[MAX_STUDENTS];
int student_count = 0;
Score scores[MAX_SCORES];
int score_count = 0;

// 菜单显示函数
void showMenu() {
    printf("\n========== 成绩管理系统 ==========\n");
    printf("1. 添加学生信息\n");
    printf("2. 修改学生信息\n");
    printf("3. 删除学生信息\n");
    printf("4. 查询学生信息\n");
    printf("----------------------------------\n");
    printf("5. 添加成绩\n");
    printf("6. 修改成绩\n");
    printf("7. 删除成绩\n");
    printf("8. 查询成绩\n");
    printf("----------------------------------\n");
    printf("9. 显示所有学生信息\n");
    printf("10. 按学号排序\n");
    printf("11. 按成绩排序\n");
    printf("----------------------------------\n");
    printf("12. 保存到文件\n");
    printf("13. 从文件读取\n");
    printf("0. 退出系统\n");
    printf("==================================\n");
    printf("请输入你的选择：");
}

int main() {
    int choice;

    while (1) {
        showMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: modifyStudent(); break;
            case 3: deleteStudent(); break;
            case 4: searchStudent(); break;

            case 5: addScore(); break;
            case 6: modifyScore(); break;
            case 7: deleteScore(); break;
            case 8: queryScore(); break;

            case 9: displayAllStudents(); break;
            case 10: sortById(); break;
            case 11: sortByScore(); break;

            case 12: saveToFile(); break;
            case 13: loadFromFile(); break;

            case 0:
                printf("已退出系统。\n");
                return 0;

            default:
                printf("输入无效，请重新输入。\n");
        }
    }
}
