#ifndef POKEMON_H_INCLUDED
#define POKEMON_H_INCLUDED
#include <iostream>
#include <string>
#include"Object.h"
class Pokemon: public Object{
public:
    Pokemon();
    Pokemon(string,string,string,int,int,int);
    bool checkhealth();
    int takeDamage(int);
    void settype(string);
    void setattack(int);
    void setdefense(int);
    void setmaxhealth(int);
    void setcurrenthealth(int);
    void setcoin(int);
    string gettype();
    int getattack();
    int getdefense();
    int getmaxhealth();
    int getcurrenthealth();
    int getcoin();
    int coin;

private:
    string name;
    string type;
    int maxhealth;
    int currenthealth;
    int attack;
    int defense;


};

#endif // POKEMON_H_INCLUDED
