#pragma once
#include<iostream>
#include "Part.h"
#include <vector>

using namespace std;

class Robot{
public:
    vector<Part> parts;
    Robot(){};
    virtual void add_part(Part part) = 0;
    virtual bool is_full() = 0;
    virtual int run() = 0;
    virtual ~Robot()=default;
    friend ostream& operator<<(ostream& os, const Robot& robot);
};
class Alice : public Robot{
public:
    int cont;
    Alice(int k):cont(k){};
    void add_part(Part part) {
        parts.push_back(part);
    }
    bool is_full() {
        return parts.size() == cont;
    }
    int run() {
        int ans=0;
        for(auto& part:parts){
            ans+=part.id;
        }
        return ans;
    }
    friend ostream& operator<<(ostream& os, const Alice& alice);
};

ostream& operator<<(ostream& os, const Alice& alice) {
    os << "Build robot Alice";
    return os;
}