#include"Array.h"
using namespace std;

Array::Array(int l):len(l)
{
    for(int i=0;i<len;i++){
        Node x;
        this->array.push_back(x);
    }
};

Node& Array::operator[](int index){
    return array[index];
}

const Node& Array::operator[](int index)const{
    return array[index];
}


Array::Array(const Array &y):len(y.len){
    this->array=y.array;
}

Array& Array::operator=(const Array &y){
    len=y.len;
    this->array=y.array;
    return *this;
}

Array::Array(Array &&y):len(y.len){
    array=move(y.array);
    y.len=0;
}

Array& Array::operator=(Array &&y){
    len=y.len;
    array=move(y.array);
    y.len=0;
    return *this;
}

Array::~Array()=default;