#pragma once
#include"agent.h"
#include"coder.h"
#include"tester.h"
#include<iostream>

using namespace std;


Agent* Agent::create_agent(int agent_type, int id, std::string& codes){
    if (agent_type == 0) {
        return new Coder(id, codes);
    } else{
        char cmark;
        int flag;
        cin >> cmark >> flag;
        return new Tester(id, codes, flag, cmark);
    }
}