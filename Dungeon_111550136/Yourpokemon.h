#ifndef YOURPOKEMON_H_INCLUDED
#define YOURPOKEMON_H_INCLUDED
#include <iostream>
#include <string>
#include <vector>
#include"Pokemon.h"
#include "Room.h"
#include "Item.h"
using namespace std;

class Item;
class Yourpokemon: public Pokemon{

private:
    Room* currentRoom;
    Room* previousRoom;
    vector<Item*> inventory;
    vector<int> checkObject;
public:
    Yourpokemon();
    Yourpokemon(string,string,string,int,int,int);
    void addItem(Item*);
    void increaseStates(int,int,int);
    void changeRoom(Room*);
    bool triggerEvent(Object*);
    void setCurrentRoom(Room*);
    void setPreviousRoom(Room*);
    void setInventory(vector<Item*>);
    Room* getCurrentRoom();
    Room* getPreviousRoom();
    vector<Item*> getInventory();
};
#endif //YOURPOKEMON_H_INCLUDED
