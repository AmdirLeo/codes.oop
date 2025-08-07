#pragma once
#include<iostream>

using namespace std;

class Part {
public:
    int id;
    Part(int id) : id(id) {}
    friend ostream& operator<<(ostream& os, const Part& part) {
        os << part.id;
        return os;
    }
};