#pragma once
#include"agent.h"
#include<string>
#include<vector>
#include<iostream>
#include<algorithm>

using namespace std;

class Tester:public Agent{
public:
    char cmark;
    int flag;
    int cou=0;
    Tester(int id, string& codes, int flag, char cmark):Agent(id,codes), flag(flag), cmark(cmark) {}
    void action(){
        int x=count(codes.begin(),codes.end(),cmark);
        if(x%2==flag) cou++;
    }
    void report(){
        cout<<"Tester "<<get_agent_id()<<": "<<cou<<" tests passed"<<endl;
    }
    ~Tester()=default;

};