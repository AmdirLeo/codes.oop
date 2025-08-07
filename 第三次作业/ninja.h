#pragma once
#include"weapon.h"
#include"dragon.h"
#include<iostream>
#include<string>
using namespace std;

class Ninja{
public:
    Dragon dr;
    Weapon we;
    Ninja(string d, string w):dr(Dragon(d)),we(Weapon(w)){
    }
    virtual void describe(){
        cout<<"Ninja is coming!"<<endl;
        cout<<"Ninja is with "<<dr.get_name()<<" and "<<we.get_name()<<"."<<endl;
    }
};