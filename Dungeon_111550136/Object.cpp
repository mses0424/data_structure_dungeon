#include"Object.h"

Object::Object(){

}

Object::Object(string name,string tag){
    this->name=name;
    this->tag=tag;
}

void Object::setname(string name){
    this->name=name;
}

void Object::settag(string tag){
    this->tag=tag;
}
string Object::getname(){
    return this->name;
}
string Object::gettag(){
    return this->tag;
}
