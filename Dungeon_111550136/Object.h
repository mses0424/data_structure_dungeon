#ifndef OBJECT_H_INCLUDED
#define OBJECT_H_INCLUDED
#include<iostream>
#include<string>

using namespace std;

class Object{
public:
    virtual ~Object() = default;
    virtual bool triggerEvent(Object*)=0;
    Object();
    Object(string,string);
    void setname(string);
    void settag(string);
    string getname();
    string gettag();
private:
    string name;
    string tag;
};

#endif // OBJECT_H_INCLUDED
