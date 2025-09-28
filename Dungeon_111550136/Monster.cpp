#include "Monster.h"

Monster::Monster () : Pokemon() {

};

Monster::Monster (string name, string tag , string type , int attack, int defense, int maxHealth) :Pokemon(name, tag, type, attack, defense, maxHealth) {

};

bool Monster::triggerEvent (Object* obj) {
    Yourpokemon* yourpokemon = dynamic_cast<Yourpokemon*>(obj);
    string choose;
    switch(yourpokemon->getCurrentRoom()->getIndex()){
    case 5:
        cout << "Do you want to fight with Gyarados (Y/N)?"<<endl;
        break;
    case 6:
        cout << "Do you want to fight with Chandelure (Y/N)?"<<endl;
        break;
    case 7:
        cout << "Do you want to fight with Victreebel (Y/N)?"<<endl;
        break;
    case 10:
        cout <<"Do you want to fight with boss pokemon Charizard (Y/N)?" <<endl;
    default:
        break;
    }

    while (1) {
        cin >> choose;
        if (choose == "y" || choose == "Y") {
            break;
        }
        else if (choose == "n" || choose == "N") {
            return false;
        }
        else {
            cout << "Please answer again!" << endl;
            continue;
        }
    }
    int adddefensem=getdefense();
    int adddefensep=yourpokemon->getdefense();
    int Itemovercome = 0;
    int typeovercome = 0;
    int checkMonster = 0;

    if (gettype() == "grass") {
        for (int i = 0; i < yourpokemon->getInventory().size(); i++) {
            if (yourpokemon->getInventory()[i]->gettag() == "fire") {
                Itemovercome = 1;
            }
        }
        if(gettype()=="grass"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=0;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=-1;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=1;
            }
        }
        else if(gettype()=="water"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=1;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=0;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=-1;
            }
        }
        else if(gettype()=="fire"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=-1;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=1;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=0;
            }
        }
        if (Itemovercome==1&&typeovercome==0) {
            if ((yourpokemon->getattack() * 1.3 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.3 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.3 - getdefense());
            }
        }
        else if (Itemovercome==1&&typeovercome==1) {
            if ((yourpokemon->getattack() * 1.69 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.69 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.69 - getdefense());
            }
        }
        else if (Itemovercome==1&&typeovercome==-1) {
            if ((yourpokemon->getattack()  - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack()  - getdefense());
            }
        }
        else if (Itemovercome==0&&typeovercome==0) {
           if ((yourpokemon->getattack()  - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack()  - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack()  - getdefense());
            }
        }
        else if(Itemovercome==0&&typeovercome==1){
            if ((yourpokemon->getattack() * 1.3 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.3 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.3 - getdefense());
            }
        }
        else if(Itemovercome==0&&typeovercome==-1){
            if ((yourpokemon->getattack() * 0.77 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 0.77 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 0.77 - getdefense());
            }
        }
        else if(Itemovercome==-1&&typeovercome==-1){
            if ((yourpokemon->getattack() * 0.77 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 0.77 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 0.77 - getdefense());
            }
        }
    }
    if (gettype() == "water") {
        for (int i = 0; i < yourpokemon->getInventory().size(); i++) {
            if (yourpokemon->getInventory()[i]->gettag() == "grass") {
                Itemovercome = 1;
            }
        }
        if(gettype()=="grass"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=0;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=-1;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=1;
            }
        }
        else if(gettype()=="water"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=1;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=0;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=-1;
            }
        }
        else if(gettype()=="fire"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=-1;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=1;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=0;
            }
        }
        if (Itemovercome==1&&typeovercome==0) {
            if ((yourpokemon->getattack() * 1.3 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.3 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.3 - getdefense());
            }
        }
        else if (Itemovercome==1&&typeovercome==1) {
            if ((yourpokemon->getattack() * 1.69 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.69 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.69 - getdefense());
            }
        }
        else if (Itemovercome==1&&typeovercome==-1) {
            if ((yourpokemon->getattack()  - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack()  - getdefense());
            }
        }
        else if (Itemovercome==0&&typeovercome==0) {
           if ((yourpokemon->getattack()  - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack()  - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack()  - getdefense());
            }
        }
        else if(Itemovercome==0&&typeovercome==1){
            if ((yourpokemon->getattack() * 1.3 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.3 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.3 - getdefense());
            }
        }
        else if(Itemovercome==0&&typeovercome==-1){
            if ((yourpokemon->getattack() * 0.77 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 0.77 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 0.77 - getdefense());
            }
        }
    }
    if (gettype() == "fire") {
        for (int i = 0; i < yourpokemon->getInventory().size(); i++) {
            if (yourpokemon->getInventory()[i]->gettag() == "water") {
                Itemovercome = 1;
            }
        }
        if(gettype()=="grass"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=0;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=-1;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=1;
            }
        }
        else if(gettype()=="water"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=1;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=0;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=-1;
            }
        }
        else if(gettype()=="fire"){
            if(yourpokemon->gettype()=="grass"){
                typeovercome=-1;
            }
            else if(yourpokemon->gettype()=="water"){
                typeovercome=1;
            }
            else if(yourpokemon->gettype()=="fire"){
                typeovercome=0;
            }
        }
        if (Itemovercome==1&&typeovercome==0) {
            if ((yourpokemon->getattack() * 1.3 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.3 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.3 - getdefense());
            }
        }
        else if (Itemovercome==1&&typeovercome==1) {
            if ((yourpokemon->getattack() * 1.69 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.69 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.69 - getdefense());
            }
        }
        else if (Itemovercome==1&&typeovercome==-1) {
            if ((yourpokemon->getattack()  - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack()  - getdefense());
            }
        }
        else if (Itemovercome==0&&typeovercome==0) {
           if ((yourpokemon->getattack()  - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack()  - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack()  - getdefense());
            }
        }
        else if(Itemovercome==0&&typeovercome==1){
            if ((yourpokemon->getattack() * 1.3 - getdefense()) > 0) {
                setcurrenthealth(getcurrenthealth()- (yourpokemon->getattack() * 1.3 - getdefense()));
                setdefense(0);
            }
            else {
                setdefense(yourpokemon->getattack() * 1.3 - getdefense());
            }
        }
    }

    //Monster Attack Player

    if ((yourpokemon->getdefense() - getattack()) > 0) {
        yourpokemon->setdefense(yourpokemon->getdefense() - getattack());
    }
    else {
        yourpokemon->setcurrenthealth(yourpokemon->getcurrenthealth() - (getattack()- yourpokemon->getdefense()));
        yourpokemon->setdefense(0);
        if (yourpokemon->getcurrenthealth() <= 0) {
            yourpokemon->setcurrenthealth(0);
        }
    }
    cout << endl;
    if (Itemovercome==1&&typeovercome==1) {
        cout << "You attack the Monster " << yourpokemon->getattack() * 1.69 << " damages" << endl;
    }
    else if (Itemovercome==1&&typeovercome==0) {
        cout << "You attack the Monster " << yourpokemon->getattack() * 1.3 << " damages" << endl;
    }
    else if (Itemovercome==1&&typeovercome==-1) {
        cout << "You attack the Monster " << yourpokemon->getattack()  << " damages" << endl;
    }
    else if (Itemovercome==0&&typeovercome==1) {
        cout << "You attack the Monster " << yourpokemon->getattack() * 1.3  << " damages" << endl;
    }
    else if (Itemovercome==0&&typeovercome==0) {
        cout << "You attack the Monster " << yourpokemon->getattack()  << " damages" << endl;
    }
    else if (Itemovercome==0&&typeovercome==-1) {
        cout << "You attack the Monster " << yourpokemon->getattack() * 0.77 << " damages" << endl;
    }
    cout << endl;
    setdefense(adddefensem);
    yourpokemon->setdefense(adddefensep);
    cout << "Monster:" << endl;
    cout << getname() << endl;
    cout << "Type: "<< gettype()<<endl;
    cout << "Attack: " << getattack() << endl;
    cout << "Defense: " << getdefense() << endl;
    if (getcurrenthealth() > 0) {
        cout << "Health: " << getcurrenthealth() << "/" << getmaxhealth() << endl;

    }
    else {
        cout << "Health: " << "0" << "/" << getmaxhealth() << endl;
        checkMonster = 1;
        yourpokemon->coin+=30;
    }
    cout << "----------------------------" << endl;
    cout << "Yourpokemon:" << endl;
    cout << yourpokemon->getname() << endl;
    cout << "Type: "<<yourpokemon->gettype()<< endl;
    cout << "Attack: " << yourpokemon->getattack() << endl;
    cout << "Defense: " << yourpokemon->getdefense() << endl;
    cout << "Health: " << yourpokemon->getcurrenthealth() << "/" << yourpokemon->getmaxhealth() << endl;
    if (checkMonster) {
        cout << "you win the battle." <<endl;
        cout <<"you gain 30 coins."<<endl;
        if (gettag() == "boss") {
            cout << "you win the game." <<endl;
            yourpokemon->settag("win");
        }
        return true;
    }
    cout << "The enemy is alive" << endl <<endl ;
    cout << "You can keep fighting by enter option c." <<endl;
    cout << "You can retreat,but yourpokemon won't be cured." <<endl;
    cout << "While you can find one room which can cure your pokemon."<<endl <<endl;
    return false;


}
