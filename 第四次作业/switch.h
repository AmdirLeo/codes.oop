#pragma once
#include<vector>
#include<iostream>

using namespace std;

template <typename T>
class MySwitch
{
public:
    struct Case
    {
        T flag;
        void (*op)(int&);
        int* target=nullptr;
        bool shouldBreak;
    };  
    vector<Case> cases;
    MySwitch(){}
    void addCase(T flag, void (*op)(int&), int* target, bool shouldBreak)
    {
        cases.push_back({flag, op, target, shouldBreak});
    }

    void execute(T value)
    {
        for (auto& c : cases)
        {
            if (c.flag == value)
            {
                c.op(*c.target);
                if (c.shouldBreak)
                    break;
            }
        }
    }
};