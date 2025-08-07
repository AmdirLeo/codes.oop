#include<string>

#ifndef STUDENT_H_
#define STUDENT_H_

using namespace std;
class Student{
public:
    Student(){

    }
    Student(string name){
        this->name=name;
    };
    string getName(){
        return this->name;
    }
    int getPresentTimes(){
        return this->present_time;
    }
    int getAbsentTimes(){
        return this->absent_time;
    }
    void setName(string n){
        this->name=n;
    }
    void setPresentTimes(int t){
        this->present_time=t;
    }
    void setAbsentTimes(int t){
        this->absent_time=t;
    }
private:
    string name="";
    int absent_time=0;
    int present_time=0;
};


#endif