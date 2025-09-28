#ifndef ITEM_H_INCLUDED
#define ITEM_H_INCLUDED
#include<iostream>
#include<string>
#include "Object.h"
#include "Yourpokemon.h"
using namespace std;

class Yourpokemon;

class Item : public Object
{
public:
    Item();
    Item(string,string,int,int,int);
    bool triggerEvent(Object* );
    int gethealth();
    int getattack();
    int getdefense();
    void sethealth(int);
    void setattack(int);
    void setdefense(int);

private:
    int attack;
    int defense;
    int health;

};


#endif // ITEM_H_INCLUDED

