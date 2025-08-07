#pragma once
#include "Footman.h"
#include "Commander.h"
#include "Belong.h"
#include <vector>
using namespace std;

class Casern {
    //TODO
    vector<Footman*> footmanList;
    vector<Commander*> commanderList;
    vector<Belong*> belongList;
public:
    virtual std::string getKind() = 0;
	//TODO
    virtual void addFootman(Footman* footman){
        footmanList.push_back(footman);
        return;
    }
    virtual void addCommander(Commander* commander){
        commanderList.push_back(commander);
        return;
    }
    virtual void addBelong(Belong* belong){
        belongList.push_back(belong);
        return;
    }
    virtual Footman* getFootmanbyIndex(int ind){
        return footmanList[ind];
    }
    virtual Commander* getCommanderbyIndex(int ind){
        return commanderList[ind];
    }
    virtual Belong* getBelongbyIndex(int ind){
        return belongList[ind];
    }
};