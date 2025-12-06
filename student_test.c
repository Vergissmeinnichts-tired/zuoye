#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "student.h"

// 初始化学生系统
void initStudentSystem(StudentArray *array) {
    if (array == NULL) return;
    array->count = 0;
    memset(array->students, 0, sizeof(array->students));
}


// 交互式添加学生
void addStudent(StudentArray *array) {
    if (array == NULL) {
        printf("错误：学生数组为空\n");
        return;
    }
    
    Student newStudent;
    
    printf("\n=== 添加学生信息 ===\n");
    
    // 输入学号
    printf("请输入学号: ");
    fgets(newStudent.id, MAX_ID_LEN, stdin);
    newStudent.id[strcspn(newStudent.id, "\n")] = 0;
    
    // 检查学号是否已存在
    if (isStudentIdExist(array, newStudent.id)) {
        printf("错误：学号 %s 已存在！\n", newStudent.id);
        return;
    }
    
    // 输入姓名
    printf("请输入姓名: ");
    fgets(newStudent.name, MAX_NAME_LEN, stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0;
    
    // 输入班级
    printf("请输入班级: ");
    fgets(newStudent.class_name, MAX_CLASS_LEN, stdin);
    newStudent.class_name[strcspn(newStudent.class_name, "\n")] = 0;
    
    // 输入专业
    printf("请输入专业: ");
    fgets(newStudent.major, MAX_MAJOR_LEN, stdin);
    newStudent.major[strcspn(newStudent.major, "\n")] = 0;
    
    // 初始化成绩为0
    newStudent.score = 0.0;
    
    // 添加学生
    int result = addStudentinside(array, &newStudent);
    if (result == 1) {
        printf("学生信息添加成功！\n");
    } else if (result == -1) {
        printf("错误：学生数量已达上限！\n");
    } else {
        printf("添加失败！\n");
    }
}



// 交互式修改学生
void modifyStudent(StudentArray *array) {
    if (array == NULL) {
        printf("错误：学生数组为空\n");
        return;
    }
    
    char id[MAX_ID_LEN];
    Student newInfo;
    
    printf("\n=== 修改学生信息 ===\n");
    printf("请输入要修改的学生学号: ");
    fgets(id, MAX_ID_LEN, stdin);
    id[strcspn(id, "\n")] = 0;
    
    // 查找学生
    Student *student = searchStudentById(array, id);
    if (student == NULL) {
        printf("错误：未找到学号为 %s 的学生！\n", id);
        return;
    }
    
    // 显示当前信息
    printf("\n当前学生信息：\n");
    displayStudent(student);
    
    // 复制原信息作为默认值
    strcpy(newInfo.id, id);
    strcpy(newInfo.name, student->name);
    strcpy(newInfo.class_name, student->class_name);
    strcpy(newInfo.major, student->major);
    newInfo.score = student->score;
    
    int choice;
    do {
        printf("\n请选择要修改的信息：\n");
        printf("1. 学号\n");
        printf("2. 姓名\n");
        printf("3. 班级\n");
        printf("4. 专业\n");
        printf("0. 完成修改\n");
        printf("请选择: ");
        scanf("%d", &choice);
        getchar(); // 清除换行符
        
        switch (choice) {
            case 1:
                printf("请输入新的学号: ");
                fgets(newInfo.id, MAX_ID_LEN, stdin);
                newInfo.id[strcspn(newInfo.id, "\n")] = 0;
                break;
            case 2:
                printf("请输入新的姓名: ");
                fgets(newInfo.name, MAX_NAME_LEN, stdin);
                newInfo.name[strcspn(newInfo.name, "\n")] = 0;
                break;
            case 3:
                printf("请输入新的班级: ");
                fgets(newInfo.class_name, MAX_CLASS_LEN, stdin);
                newInfo.class_name[strcspn(newInfo.class_name, "\n")] = 0;
                break;
            case 4:
                printf("请输入新的专业: ");
                fgets(newInfo.major, MAX_MAJOR_LEN, stdin);
                newInfo.major[strcspn(newInfo.major, "\n")] = 0;
                break;
            case 0:
                printf("修改完成！\n");
                break;
            default:
                printf("无效的选择！\n");
        }
    } while (choice != 0);
    
    // 执行修改
    int result = modifyStudentinside(array, id, &newInfo);
    if (result == 1) {
        printf("学生信息修改成功！\n");
    } else if (result == -2) {
        printf("错误：新学号已存在！\n");
    } else {
        printf("修改失败！\n");
    }
}




// 交互式删除学生
void deleteStudent(StudentArray *array) {
    if (array == NULL) {
        printf("错误：学生数组为空\n");
        return;
    }
    
    char id[MAX_ID_LEN];
    
    printf("\n=== 删除学生信息 ===\n");
    printf("请输入要删除的学生学号: ");
    fgets(id, MAX_ID_LEN, stdin);
    id[strcspn(id, "\n")] = 0;
    
    // 查找学生
    Student *student = searchStudentById(array, id);
    if (student == NULL) {
        printf("错误：未找到学号为 %s 的学生！\n", id);
        return;
    }
    
    printf("\n将要删除的学生信息：\n");
    displayStudent(student);
    
    char confirm;
    printf("\n确定要删除吗？(y/n): ");
    scanf("%c", &confirm);
    getchar(); // 清除换行符
    
    if (confirm == 'y' || confirm == 'Y') {
        int result = deleteStudentinside(array, id);
        if (result == 1) {
            printf("学生信息删除成功！\n");
        } else {
            printf("删除失败！\n");
        }
    } else {
        printf("取消删除操作。\n");
    }
}


// 交互式查询学生
void searchStudent(StudentArray *array) {
    if (array == NULL) {
        printf("错误：学生数组为空\n");
        return;
    }
    
    char id[MAX_ID_LEN];
    
    printf("\n=== 查询学生信息 ===\n");
    printf("请输入要查询的学生学号: ");
    fgets(id, MAX_ID_LEN, stdin);
    id[strcspn(id, "\n")] = 0;
    
    Student *student = searchStudentById(array, id);
    if (student == NULL) {
        printf("错误：未找到学号为 %s 的学生！\n", id);
        return;
    }
    
    printf("\n学生信息如下：\n");
    displayStudent(student);
}





// 检查学号是否存在
int isStudentIdExist(StudentArray *array, const char *id) {
    return findStudentIndexById(array, id) != -1;
}



// 查找学生索引
int findStudentIndexById(StudentArray *array, const char *id) {
    if (array == NULL || id == NULL) {
        return -1;
    }
    
    for (int i = 0; i < array->count; i++) {
        if (strcmp(array->students[i].id, id) == 0) {
            return i;
        }
    }
    
    return -1;
}




// 添加学生（内部函数）
int addStudentinside(StudentArray *array, const Student *student) {
    if (array == NULL || student == NULL) {
        return 0;
    }
    
    if (array->count >= MAX_STUDENTS) {
        return -1; // 达到最大容量
    }
    
    // 检查学号是否已存在
    if (isStudentIdExist(array, student->id)) {
        return -2; // 学号已存在
    }
    
    // 添加学生
    array->students[array->count] = *student;
    array->count++;
    
    return 1; // 添加成功
}



// 按学号查找学生（内部函数）
Student* searchStudentById(StudentArray *array, const char *id) {
    if (array == NULL || id == NULL) {
        return NULL;
    }
    
    int index = findStudentIndexById(array, id);
    return (index != -1) ? &array->students[index] : NULL;
}




// 显示单个学生信息
void displayStudent(const Student *student) {
    if (student == NULL) {
        printf("学生信息为空\n");
        return;
    }
    
    printf("学号: %s\n", student->id);
    printf("姓名: %s\n", student->name);
    printf("班级: %s\n", student->class_name);
    printf("专业: %s\n", student->major);
    printf("成绩: %.2f\n", student->score);
    printf("------------------------\n");
}


// 修改学生信息（内部函数）
int modifyStudentinside(StudentArray *array, const char *id, const Student *newInfo) {
    if (array == NULL || id == NULL || newInfo == NULL) {
        return 0;
    }
    
    int index = findStudentIndexById(array, id);
    if (index == -1) {
        return -1; // 学生不存在
    }
    
    // 如果修改了学号，需要检查新学号是否已存在
    if (strcmp(id, newInfo->id) != 0 && isStudentIdExist(array, newInfo->id)) {
        return -2; // 新学号已存在
    }
    
    // 更新学生信息
    array->students[index] = *newInfo;
    
    return 1; // 修改成功
}



// 删除学生（内部函数）
int deleteStudentinside(StudentArray *array, const char *id) {
    if (array == NULL || id == NULL) {
        return 0;
    }
    
    int index = findStudentIndexById(array, id);
    if (index == -1) {
        return -1; // 学生不存在
    }
    
    // 将后面的学生向前移动
    for (int i = index; i < array->count - 1; i++) {
        array->students[i] = array->students[i + 1];
    }
    
    array->count--;
    return 1; // 删除成功
}
int main() {
    StudentArray array;
    array.count = 0;
    
    // 添加学生
    Student student1 = {"1001", "张三", "班级A", "专业X", 85.5};
    addStudentinside(&array, &student1);
    
    // 查询学生
    searchStudent(&array);
    
    // 修改学生
    Student newInfo = {"1001", "张三", "班级A", "专业X", 90.0};
    modifyStudentinside(&array, "1001", &newInfo);
    
    // 删除学生
    deleteStudentinside(&array, "1001");
    
    // 再次查询学生（确认已删除）
    searchStudent(&array);
    
    return 0;
}