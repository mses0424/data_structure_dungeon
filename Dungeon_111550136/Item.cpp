#include "Item.h"

Item::Item () :Object () {

};

Item::Item (string name, string tag, int attack, int defense, int health) :Object(name, tag) {
    this->attack = attack;
    this->defense = defense;
    this->health = health;

}

void Item::setattack (int attack) {
    this->attack = attack;
}

void Item::setdefense (int defense) {
    this->defense = defense;
}

void Item::sethealth (int health) {
    this->health = health;

}

int Item::getattack () {
    return this->attack;
}

int Item::getdefense () {
    return this->defense;
}

int Item::gethealth () {
    return this->health;
}

bool Item::triggerEvent(Object *obj) {
    return true;
}
