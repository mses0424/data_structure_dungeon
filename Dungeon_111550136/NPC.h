#ifndef NPC_H_INCLUDED
#define NPC_H_INCLUDED

#include <iostream>
#include <string>
#include <vector>
#include"Yourpokemon.h"
#include "Pokemon.h"
#include "Item.h"

using namespace std;

class NPC: public Pokemon
{
private:
    string script;
    vector<Item*> commodity;
public:
    NPC();
    NPC(string,string,vector<Item*>);
    void listCommodity();
    bool triggerEvent(Object*);
    void setScript(string);
    void setCommodity(vector<Item*>);
    string getScript();
    vector<Item*> getCommodity();
};


#endif // NPC_H_INCLUDED

