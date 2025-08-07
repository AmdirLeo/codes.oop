#pragma once
#include"weapon.h"
#include"dragon.h"
#include<iostream>
#include<string>
#include"ninja.h"

using namespace std;

class FireNinja : public Ninja{
public:
    FireNinja(string d, string w):Ninja(d,w){}
    void describe() override {
        cout<<"Fire ninja is coming!"<<endl;
        cout<<"Fire ninja is with "<<dr.get_name()<<" and "<<we.get_name()<<"."<<endl;
    }
    void fire_power(){
        cout<<"I will burn the night!"<<endl;
    }
};