#ifndef MONSTER_H_INCLUDED
#define MONSTER_H_INCLUDED
#include<iostream>
#include<string>
#include<vector>
#include"Pokemon.h"
#include"Yourpokemon.h"

using namespace std;

class Monster : public Pokemon{
public:
    Monster();
    Monster(string,string,string,int,int,int);
    bool triggerEvent(Object*);
private:


};


#endif // MONSTER_H_INCLUDED
