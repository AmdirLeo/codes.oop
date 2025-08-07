#pragma once
#include"weapon.h"
#include"dragon.h"
#include<iostream>
#include<string>
#include"ninja.h"

using namespace std;

class IceNinja : public Ninja{
public:
    IceNinja(string d, string w):Ninja(d,w) {}
    void describe() override {
        cout<<"Ice ninja is coming!"<<endl;
        cout<<"Ice ninja is with "<<dr.get_name()<<" and "<<we.get_name()<<"."<<endl;
    }
    void ice_power(){
        cout<<"You will be the dust of frozen bones!"<<endl;
    }
};