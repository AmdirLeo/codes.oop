#pragma once
#include<iostream>

using namespace std;

class Factor{
private:
    int nu;
    int de;
    int gcd(int a,int b){
        return b==0?a:gcd(b,a%b);
    }
    void simplify(){
        int x=gcd(nu,de);
        nu/=x;
        de/=x;
    }
public:
    Factor():nu(0),de(1){};
    Factor(int n,int d):nu(n),de(d){
        simplify();
    };
    friend istream& operator>>(istream& is,Factor& f);
    friend ostream& operator<<(ostream& os,const Factor& f);
    friend Factor operator + (Factor& f1,Factor& f2);
    friend Factor operator * (Factor& f1,Factor& f2);
    friend Factor operator / (Factor& f1,Factor& f2);
    friend bool operator>(Factor& f1,Factor& f2);
    friend bool operator<(Factor& f1,Factor& f2);
    friend bool operator==(Factor& f1,Factor& f2);
};