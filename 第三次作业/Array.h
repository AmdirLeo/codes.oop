#pragma once
#include<iostream>
#include"Node.h"
#include<vector>

class Array{
public:
    int len;
    std::vector<Node> array;
    Node& operator[](int index);
    const Node& operator[](int index)const;
    ~Array();
    Array(int l);
    Array(const Array &y);
	Array(Array &&y);
	Array& operator=(const Array &y);
	Array& operator=(Array &&y);
};