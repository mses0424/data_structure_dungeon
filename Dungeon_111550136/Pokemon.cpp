#include"Pokemon.h"

Pokemon::Pokemon(){

}

Pokemon::Pokemon(string name, string tag ,string type,int attack,int defense,int maxhealth):Object(name,tag){
    this->type=type;
    this->attack=attack;
    this->defense=defense;
    this->maxhealth=maxhealth;
}

bool Pokemon::checkhealth(){
    if(currenthealth>0)
        return true;
    else
        return false;
}


void Pokemon::settype(string type){
    this->type=type;
}

void Pokemon::setattack(int attack){
    this->attack=attack;
}

void Pokemon::setdefense(int defense){
    this->defense=defense;
}

void Pokemon::setmaxhealth(int maxhealth){
    this->maxhealth=maxhealth;
}

void Pokemon::setcurrenthealth(int currenthealth){
    this->currenthealth=currenthealth;
}

void Pokemon::setcoin(int coin){
    this->coin=coin;
}
string Pokemon::gettype(){
    return this->type;
}
int Pokemon::getattack(){
    return this->attack;
}
int Pokemon::getdefense(){
    return this->defense;
}
int Pokemon::getmaxhealth(){
    return this->maxhealth;
}
int Pokemon::getcurrenthealth(){
    return this->currenthealth;
}

int Pokemon::getcoin(){
    return coin;
}
int Pokemon::takeDamage (int currenthealth) {
    currenthealth = currenthealth - attack;
    return currenthealth;
}
