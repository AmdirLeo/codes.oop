#include <string>
#include "Student.h"

#ifndef CLASSSYSTEM_H_
#define CLASSSYSTEM_H_

using namespace std;
class ClassSystem
{
public:
    void addstudent(Student stu);
    ClassSystem(){

    }
    void addStudent(Student stu){//初始化
        studentList[studentnumber].setName(stu.getName());
        studentnumber++;
    }
    void addClassNumber(){//上了几节
        classnumber++;
    }
    void signIn(string name){
        for(int i=0;i<studentnumber;i++){
            if(studentList[i].getName()==name){
                int t=studentList[i].getPresentTimes();
                studentList[i].setPresentTimes(t+1);
                break;
            }
        }
    }
    Student getStudentById(int i){
        Student stu(studentList[i].getName());
        stu.setPresentTimes(studentList[i].getPresentTimes());
        stu.setAbsentTimes(classnumber-studentList[i].getPresentTimes());
        return stu;
    }
    Student getStudentByName(string name){
        for(int i=0;i<studentnumber;i++){
            if(studentList[i].getName()==name){
                Student stu(studentList[i].getName());
                stu.setPresentTimes(studentList[i].getPresentTimes());
                stu.setAbsentTimes(classnumber-studentList[i].getPresentTimes());
                return stu;
                break;
            }
        }
    }
    bool ifinclass[100]={0};
private:
    int classnumber=0;
    int studentnumber=0;
    Student studentList[100];
};

#endif
