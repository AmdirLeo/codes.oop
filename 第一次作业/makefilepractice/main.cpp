#pragma once
#include<iostream>
#include "functions.h"
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
#ifdef PLUS
    cout<<custom_sum(a,b);
#endif

#ifdef MINUS
    cout<<endl;
    cout<<custom_minus(a,b);
#endif

#ifdef PRODUCT
    cout<<endl;
    cout<<custom_product(a,b);
#endif

#ifdef DIVIDE
    cout<<endl;
    cout<<custom_divide(a,b);
#endif

    return 0;
}
