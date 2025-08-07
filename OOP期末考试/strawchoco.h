#pragma once
#include<iostream>
#include"event.h"
#include<vector>

using namespace std;


class Strawberry;
class Chocolate;


class Chocolate:public EventInterface{
public:
    EventInterface* zooer=nullptr;
    Chocolate(){}
    void zoo(EventInterface* e){
        increase_mood(5);
        zooer=e;
    }
    void shop(EventInterface*e){
        increase_mood(1);
    }
    void birthday(){
        increase_mood(1);
        if(zooer){
            increase_mood(5);
            zooer->increase_mood(1);
        }
    }
};

class Strawberry:public EventInterface{
public:
    vector<EventInterface*> shops;
    Strawberry(){}
    void zoo(EventInterface* e){
        increase_mood(1);
        if(dynamic_cast<Chocolate*>(e)){
            this->increase_mood(5);
        }
    }
    void shop(EventInterface*e){
        increase_mood(5);
        if(dynamic_cast<Chocolate*>(e)){
            this->increase_mood(5);
        }
        for(auto i:shops){
            if(i==e) return;
        }
        shops.push_back(e);
    }
    void birthday(){
        this->increase_mood(shops.size());
        for(auto i:shops){
            i->increase_mood(1);
        }
    }
};

