#pragma once
#include "Pair.h"

class Map{
    Pair * data;
    int sz;
public:
    Map(int n);
    ~Map();
    int& operator[](string s);
    int operator[](string s) const;
    int size();
};