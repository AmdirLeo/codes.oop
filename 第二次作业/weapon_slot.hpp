#pragma once
#include "weapon.hpp"
#include<vector>
using namespace std;

class WeaponSlot {
public:
    Weapon *wand=nullptr;
    void create_weapon(int p){
        wand=new Weapon(p);
    };
    void add_spell(int a){
        wand->spells.push_back(a);
    };
    int calc_damage_typeA(int d){
        int sum=0;
        for(int a:wand->spells){
            sum+=max(0,a-max(0,d-wand->penetration));
        }
        return sum;
    };
    int calc_damage_typeB(){
        int d=0;
        int sum=0;
        for(int a:wand->spells){
            sum+=max(0,a-max(0,d-wand->penetration));
            d++;        
        }
        return sum;
    };
    int calc_damage_typeC(){
        int d=0;
        int sum=0;
        for(int a:wand->spells){
            int damage=max(0,a-max(0,d-wand->penetration));
            if(damage%2){
                sum+=damage;
                d++;
            }
            else{
                sum+=damage/2;
            }
        }
        return sum;
    };
    WeaponSlot& operator=(WeaponSlot&& right){
        if(this==&right);
        else{
            wand=right.wand;
            right.wand=nullptr;
        }
        return *this;
    }
    WeaponSlot& operator=(const WeaponSlot& right){
        if(this==&right);
        else{
            wand=new Weapon(right.wand->penetration);
            wand->spells=right.wand->spells;
            for(auto i=0;i<wand->spells.size();){
                if(wand->spells[i]%2){
                    wand->spells.erase(wand->spells.begin()+i);
                }
                else i++;
            }
        }
        return *this;
    }
    ~WeaponSlot(){
        if(wand){
            delete wand;
            wand=nullptr;
        }
    }
};