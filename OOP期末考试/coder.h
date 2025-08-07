#pragma once
#include"agent.h"
#include<string>
#include<vector>
#include<iostream>

using namespace std;

class Coder:public Agent{
public:
    int ccount=0;
    Coder(int id, string& codes):Agent(id,codes){}
    void action(){
        string str;
        cin>>str;
        codes=codes+str;
        ccount+=str.length();
    }
    void report(){
        cout<<"Coder "<<get_agent_id()<<": "<<ccount<<" characters coded"<<endl;
    }
    ~Coder()=default;

};