#include "Map.h"
#include <string>
using namespace std;

int Map::size(){
    return sz;
}

Map::Map(int n){
    sz = 0;
    data = new Pair[n];
}

Map::~Map(){
    delete[] data;
}

int Map::operator[](string s) const{
    bool flag = false;
    int ind = 0;
    for (int i = 1; i <= sz; i++){
        if(data[i].hasKey(s)){
            ind = i;
            flag = true;
            break;
        }
    }
    if(flag){
        return data[ind].getVal();
    }
    else{
        return 0;
    }
}

int& Map::operator[](string s){
    bool flag = false;
    int ind = 0;
    for (int i = 1; i <= sz; i++) {
        if (data[i].hasKey(s)) {
            ind = i;
            flag = true;
            break;
        }
    }
    if (flag) {
        return data[ind].getVal();
    }
    else {
        sz++;
        data[sz].reset(s, 0);
        return data[sz].getVal();
    }
}
