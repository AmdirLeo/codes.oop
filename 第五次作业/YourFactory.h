#pragma once

#include "AbstractFactory.h"

class HumanFactory: public AbstractFactory
{
public:
    //TODO
    virtual Casern* createCasern(){
        return new HumanCasern;
    }
    virtual Footman* createFootman(std::string footmanId){
        return new HumanFootman(footmanId);
    }
    virtual Commander* createCommander(std::string commanderId){
        return new HumanCommander(commanderId);
    }
    virtual Belong* createBelong(Footman* footman, Commander* commander){
        return new HumanBelong(footman,commander);
    }
};

class OrcFactory : public AbstractFactory {
public: 
    //TODO
    virtual Casern* createCasern(){
        return new OrcCasern;
    }
    virtual Footman* createFootman(std::string footmanId){
        return new OrcFootman(footmanId);
    }
    virtual Commander* createCommander(std::string commanderId){
        return new OrcCommander(commanderId);
    }
    virtual Belong* createBelong(Footman* footman, Commander* commander){
        return new OrcBelong(footman,commander);
    }
};
