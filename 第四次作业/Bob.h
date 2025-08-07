#pragma once
#include "Alice.h"

using namespace std;

class Bob : public Robot{
    public:
        int cont;
        Bob(int k):cont(k){};
        void add_part(Part part) {
            parts.push_back(part);
        }
        bool is_full() {
            return parts.size() == cont;
        }
        int run() {
            int ans=0;
            for(auto& part:parts){
                ans+=part.id*part.id;
            }
            return ans;
        }
        friend ostream& operator<<(ostream& os, const Bob& bob);
    };
    
    ostream& operator<<(ostream& os, const Bob& bob) {
        os << "Build robot Bob";
        return os;
    }