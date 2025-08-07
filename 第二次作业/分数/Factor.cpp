#include<iostream>
#include"Factor.h"

istream& operator>>(istream& is, Factor& f){
    int num,den;
    char slash;
    is>>num>>slash>>den;
    f=Factor(num,den);
    return is;
}

ostream& operator<<(ostream& os,const Factor& f){
    if(f.de!=0){
        if(f.nu!=0){
            os<<f.nu<<"/"<<f.de;
            return os;
        }
        else{
            os<<"0/1";
            return os;
        }
    }
    else{
        os<<"nan";
        return os;
    }
}

Factor operator+(Factor& f1,Factor& f2){
    int num=f1.nu*f2.de+f2.nu*f1.de;
    int den=f1.de*f2.de;
    return Factor(num,den);
}

Factor operator*(Factor& f1,Factor& f2){
    int num=f1.nu*f2.nu;
    int den=f1.de*f2.de;
    return Factor(num,den);
}

Factor operator/(Factor& f1,Factor& f2){
    int num=f1.nu*f2.de;
    int den=f1.de*f2.nu;
    if(den==0) return Factor(1,0);
    else return Factor(num,den);
}

bool operator>(Factor& f1,Factor& f2){
    return f1.nu*f2.de>f2.nu*f1.de;
}

bool operator<(Factor& f1,Factor& f2){
    return f1.nu*f2.de<f2.nu*f1.de;
}

bool operator==(Factor& f1,Factor& f2){
    return f1.nu*f2.de==f2.nu*f1.de;
}