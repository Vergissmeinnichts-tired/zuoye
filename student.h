#ifndef STUDENT_H
#define STUDENT_H


#define MAX_NAME_LEN 55
#define MAX_ID_LEN 22
#define MAX_CLASS_LEN 66
#define MAX_MAJOR_LEN 66
#define MAX_STUDENTS 1111


// 学生信息结构
typedef struct{
    char id[MAX_ID_LEN];                  //学号
    char name[MAX_NAME_LEN];             //姓名
    char class_name[MAX_CLASS_LEN];     //班级
    char major[MAX_MAJOR_LEN];         //专业
    float score;
} Student;


typedef struct{
    Student students[MAX_STUDENTS];
    int count;
} StudentArray;


void initStudentSystem(StudentArray *array);  // 初始化学生系统


void addStudent(StudentArray *array);// 交互式添加学生
void modifyStudent(StudentArray *array);// 交互式修改学生
void deleteStudent(StudentArray *array);// 交互式删除学生
void searchStudent(StudentArray *array);// 交互式查询学生


int isStudentIdExist(StudentArray *array, const char *id);// 检查学号是否存在
int findStudentIndexById(StudentArray *array, const char *id);// 查找学生索引
int addStudentinside(StudentArray *array, const Student *student);// 添加学生（内部函数）
Student* searchStudentById(StudentArray *array, const char *id);// 按学号查找学生（内部函数）
void displayStudent(const Student *student);// 显示单个学生信息
int modifyStudentinside(StudentArray *array, const char *id, const Student *newInfo) ;// 修改学生信息（内部函数）
int deleteStudentinside(StudentArray *array, const char *id);// 删除学生（内部函数）


#endif