// 学生管理系统.001.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>

#define MAX_STUDENTS 100
#define FILENAME "students.dat"

//
typedef struct {
	int id;
	char name[50];
	int age;
	char gender;
	float score;
} Student;

//
Student students[MAX_STUDENTS];
//
int studentCount = 0;

//
void loadStudents();
void saveStudents();
void addStudent();
void displayAllStudents();
void searchStudent();
void updateStudent();
void deleteStudent();
void displayStudents();

int main(void) {



	return 0;
}

//
void loadStudents() {
	
	FILE* file = fopen(FILENAME, "rb");
	
	if (file == NULL) {
	
		printf("未找到数据文件，将创建新文件。\n");

		return;
	
	}

	studentCount = fread(students, sizeof(Student), MAX_STUDENTS, file);

	fclose(file);

	printf("成功加载 %d 条学生记录。\n", studentCount);

}

//
void saveStudents() {

	FILE* file = fopen(FILENAME, "wb");

	if (file == NULL) {
	
		printf("无法保存数据文件！！");
		
		return;
	}

	fwrite(students, sizeof(Student), studentCount, file);

	fclose(file);

}

//