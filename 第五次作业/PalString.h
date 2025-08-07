#ifndef PALSTRING_H
#define PALSTRING_H
#include <iostream>
#include <cstring>
using namespace std;
class PalString {
public:
    char* data_=nullptr;    //A character array that stores strings
    int len=0;
    //TODO [Optional] : define other useful variables

    //TODO: finish the constructor
    PalString(const char *pStr)
    {
      len = strlen(pStr);
      data_ = new char[len + 1];
      strcpy(data_, pStr);
    }


    //TODO: finish the destructor
    ~PalString(){
        if(data_) delete[] data_;
    }

 	//TODO: finish the function getString
    char* getString()const{
        char* tmp = new char[2 * len + 1];
        for (int i = 0; i < len; i++)
        {
            tmp[i] = data_[i];
        }
        for (int i = len; i < 2 * len; i++)
        {
            tmp[i] = data_[2 * len - i - 1];
        }
        tmp[2 * len] = '\0';
        return tmp;
    }

 	//TODO: finish the function changeString
    void changeString(const char* pStr){
        len = strlen(pStr);
        char* ndata_ = new char[len + 1];
        strcpy(ndata_, pStr);
        delete[] data_;
        data_ = ndata_;
    }
 
 	//TODO: finish the copy constructor
	PalString(const PalString& rhs){
        len=rhs.len;
        if(data_) delete[] data_;
        data_ = new char[len + 1];
        strcpy(data_, rhs.data_);
	}

 	//TODO: override the operator <<
    friend std::ostream& operator<<(std::ostream& os, const PalString& p) {
        string t=string(p.getString());
        os << t;
        return os;
    }

};

#endif // #ifndef PALSTRING_H