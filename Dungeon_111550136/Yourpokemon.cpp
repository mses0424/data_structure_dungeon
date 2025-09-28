#include "Yourpokemon.h"

Yourpokemon::Yourpokemon():Pokemon(){};


Yourpokemon::Yourpokemon(string name,string tag, string type,int attack,int defense,int maxhealth):Pokemon(name,tag,type,attack,defense,maxhealth){};

void Yourpokemon::addItem(Item* item){
    inventory.push_back(item);
};
void Yourpokemon::increaseStates(int attack,int defense,int health){
    setattack(getattack() + attack);
    setdefense(getdefense() + defense);
    setmaxhealth(getmaxhealth()+ health);
    setcurrenthealth(getcurrenthealth() + health);

};

void Yourpokemon::changeRoom (Room* direct) {
    setCurrentRoom(direct);
}

bool Yourpokemon::triggerEvent (Object* obj) {
    Yourpokemon* yourpokemon = dynamic_cast<Yourpokemon*>(obj);
    cout << "Status:" << endl;
    cout << "name: "<<yourpokemon->getname() << endl;
    cout << "type: " <<yourpokemon->gettype()<<endl;
    cout << "Attack: " << yourpokemon->getattack() << endl;
    cout << "Defense: " << yourpokemon->getdefense() << endl;
    cout << "Health: " << yourpokemon->getcurrenthealth() << "/" << yourpokemon->getmaxhealth() << endl;
    cout << "Coin: "<< yourpokemon->getcoin() <<endl<<endl;
    return true;
}

    /* Virtual function that you need to complete   */
    /* In Player, this function should show the     */
    /* status of player.                            */

    /* Set & Get function*/
void Yourpokemon::setCurrentRoom(Room* room){
    this->currentRoom=room;
};
void Yourpokemon::setPreviousRoom(Room* room){
    this->previousRoom=room;
};
void Yourpokemon::setInventory(vector<Item*> item){
    this->inventory=item;
};
Room* Yourpokemon::getCurrentRoom(){
    return this->currentRoom;
};
Room* Yourpokemon::getPreviousRoom(){
    return this->previousRoom;
};
vector<Item*> Yourpokemon::getInventory() {
    return this->inventory;
}
