#include "Room.h"

Room::Room() {

};

Room::Room(int _index, vector<Object*> _objects) {
    this->index = _index;
    this->objects = _objects;
};

void Room::setUpRoom (Room* _upRoom) {
    this->upRoom = _upRoom;
}

void Room::setDownRoom (Room* _downRoom) {
    this->downRoom = _downRoom;
}

void Room::setLeftRoom (Room* _leftRoom) {
    this->leftRoom = _leftRoom;
}

void Room::setRightRoom (Room* _rightRoom) {
    this->rightRoom = _rightRoom;
}


void Room::setIndex (int _index) {
    this->index = _index;
}

int Room::getIndex () {
    return index;
}

Room* Room::getUpRoom () {
    return this->upRoom;
}

Room* Room::getDownRoom () {
    return this->downRoom;
}

Room* Room::getLeftRoom () {
    return this->leftRoom;
}

Room* Room::getRightRoom () {
    return this->rightRoom;
}

void Room::setObjects (vector<Object*> _objects) {
    this->objects = _objects;
}

vector<Object*>& Room::getObjects () {
    return this->objects;
}

