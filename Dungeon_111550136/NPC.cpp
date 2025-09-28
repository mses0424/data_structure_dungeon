#include"NPC.h"

NPC::NPC():Pokemon(){};

NPC::NPC(string name ,string tag, vector<Item*> commodity):Pokemon(name,tag,"GOD",1,1,1){
    this->commodity=commodity;
};

void NPC::listCommodity() {
    for (int i = 0; i < commodity.size(); i++) {
        cout << commodity[i]->getname() << endl;
    }
}

    /* Virtual function that you need to complete   */
    /* In NPC, this function should deal with the   */
    /* transaction in easy implementation           */

    /* Set & Get function*/
void NPC::setScript(string script){
    this->script=script;
};

void NPC::setCommodity(vector<Item*> commodity){
    this->commodity=commodity;
};

string NPC::getScript(){
    return this->script;
};

vector<Item*> NPC::getCommodity(){
    return this->commodity;
};
bool NPC::triggerEvent(Object* obj) {
    Yourpokemon* yourpokemon = dynamic_cast<Yourpokemon*>(obj);
    if (getname() == "Game_introductor") {
        string checkGame;
        cout << "Hi! This is the game named <Dungeon>" << endl;
        cout << "There are 14 rooms in this game." << endl;
        cout << "There are many enemies(pokemon) in the rooms" <<endl;
        cout << "You need to use your pokemon to beat them" <<endl;
        cout << "One of the rooms is living a boss pokemon!" << endl;
        cout << "You need to beat it and you will win in this game." << endl<<endl;


        cout << "Rules:" <<endl;
        cout << "1.you can make some items to rise your pokemon, but there is one condition to succeed making." <<endl;
        cout << "2.you can get coins by beating the enemy or open the treasure. Coin can do something special." <<endl;
        cout << "3.You will find more rules during your playing." <<endl<<endl;
        cout << "If you are ready, please type y or Y to start!" << endl;
        cout << "Notice: Other typing will lead your health to 0." << endl;
        cin >> checkGame;
        if (checkGame == "y" || checkGame == "Y") {
            return true;
        }
        else {
            yourpokemon->setcurrenthealth(0);
            return true;
        }
    }
    if (gettag() == "Help") {
        cout << "Your pokemon is cured!\n\n";
        yourpokemon->setcurrenthealth(yourpokemon->getmaxhealth());
        return false;
    }
    if (gettag() == "gameNpc") {
        cout << getname() << " : "  << getScript() << endl;
        if (getname() == "GameNPC1") {
            string ans;
            string Playagain;
            cout << "Whether water is the shortcoming of fire ?  (Y/N)" << endl;
            while (1) {
                cin >> ans;
                if (ans == "y" || ans == "Y") {
                    yourpokemon->addItem(getCommodity().at(0));
                    cout << "you can make " << getCommodity()[0]->getname() << endl;
                    getCommodity().pop_back();
                    return true;
                }
                else {
                    cout << "Do you want to answer again?  (Y/N)"  << endl;
                    cin >> Playagain;
                    if (Playagain == "y" || Playagain == "Y") {
                        cout << "You can answer now." <<endl;
                        continue;
                    }
                    else if (Playagain == "n" || Playagain == "N") {
                        cout << "you can go to another room for adventure" << endl;
                        return true;
                    }
                    else {
                        cout << "I know you don't want stay in this room" << endl;
                        return true;
                    }
                 }
            }
        }
        else if (getname() == "GameNPC2") {
            string ans;
            string Playagain;
            cout << "Whether grass is the shortcoming of fire ?  (Y/N)" << endl;
            while (1) {
                cin >> ans;
                if (ans == "n" || ans == "N") {
                    yourpokemon->addItem(getCommodity().at(0));
                    cout << "you can make " << getCommodity()[0]->getname() << endl;
                    getCommodity().pop_back();
                    return true;
                }
                else {
                    cout << "Do you want to answer again?  (Y/N)"  << endl;
                    cin >> Playagain;
                    if (Playagain == "y" || Playagain == "Y") {
                        cout << "You can answer now." <<endl;
                        continue;
                    }
                    else if (Playagain == "n" || Playagain == "N") {
                        cout << "you can go to another room for adventure" << endl;
                        return true;
                    }
                    else {
                        cout << "I know you don't want stay in this room" << endl;
                        return true;
                    }
                 }
            }
        }
        else if (getname() == "GameNPC3") {
            string ans;
            string Playagain;
            cout << "Whether grass is the shortcoming of water ?  (Y/N)" << endl;
            while (1) {
                cin >> ans;
                if (ans == "y" || ans == "Y") {
                    yourpokemon->addItem(getCommodity().at(0));
                    cout << "you can make " << getCommodity()[0]->getname() << endl;
                    getCommodity().pop_back();
                    return true;
                }
                else {
                    cout << "Do you want to answer again?  (Y/N)"  << endl;
                    cin >> Playagain;
                    if (Playagain == "y" || Playagain == "Y") {
                        cout << "You can answer now." <<endl;
                        continue;
                    }
                    else if (Playagain == "n" || Playagain == "N") {
                        cout << "you can go to another room for adventure" << endl;
                        return true;
                    }
                    else {
                        cout << "I know you don't want stay in this room" << endl;
                        return true;
                    }
                 }
            }
        }
    }
    if(gettag()=="treasure"){
        cout << "You find a treasure. Do you want to open it (Y/N)?" <<endl;
        string want;
        while(1){
            cin >> want;
            if(want=="y" || want=="Y"){
                cout << "Your gain 100 coins." << endl;
                yourpokemon->coin+=100;
                return true;
            }
            else if(want=="n" || want=="N"){
                cout << "sorry the treasure is disappear." <<endl;
                return true;
            }
            else {
                return true;
            }
        }

    }
    if(gettag()=="trainer"){
        cout << "You can train your pokemon by paying 50 coins, do you want to train (Y/N)" <<endl;
        string train;
        while(1){
            cin >> train;
            if(train=="y" || train=="Y"){
                if(yourpokemon->getcoin()>=50){
                    yourpokemon->increaseStates(15,15,15);
                    yourpokemon->coin-=50;
                    cout << "training is succeed."<<endl;
                    cout << "If you want train again, please interact again." <<endl;
                    cout << "You still have: " << yourpokemon->getcoin() <<" coin" <<endl;
                    return false;
                }
                else{
                    cout << "Sorry you don't have enough coins." <<endl;
                    return false;
                }
            }
            else{
                cout <<"Bye Bye, you can come here anytime."<<endl;
                return false;
            }
        }
    }
    else {
        string yesorno;
        int check = 0;
        cout << getname() << " : " << getScript() << endl;
        cout << "I have a ";
        listCommodity();
        cout << endl << "Do you want to get a ";
        listCommodity();
        cout << "please enter yes or no (Y/N)."<<endl;
        while (1) {
            cin >> yesorno;
            if (yesorno == "y" || yesorno == "Y") {
                check = 1;
                break;
            }
            else if (yesorno == "n" || yesorno == "N") {
                return false;
            }
            else {
                continue;
            }
        }
        if (check) {
            for (int i = 0; i < yourpokemon->getInventory().size(); i++) {
                if (yourpokemon->getInventory()[i]->getname() == "fire gloves") {
                    if (getCommodity()[0]->getname() == "fire gloves") {
                            cout << endl << "I will give you a fire gloves" << endl;
                            yourpokemon->addItem(getCommodity()[0]);
                            yourpokemon->increaseStates(getCommodity()[0]->getattack(),getCommodity()[0]->getdefense(),getCommodity()[0]->gethealth());
                            yourpokemon->triggerEvent(yourpokemon);
                            getCommodity().pop_back();
                            return true;
                    }

                }
                else if (yourpokemon->getInventory()[i]->getname() == "water armor") {
                    if (getCommodity()[0]->getname() == "water armor") {
                        cout << endl << "I will give you a water armor" << endl;
                        yourpokemon->addItem(getCommodity()[0]);
                        yourpokemon->increaseStates(getCommodity()[0]->getattack(), getCommodity()[0]->getdefense(),getCommodity()[0]->gethealth());
                        yourpokemon->triggerEvent(yourpokemon);
                        getCommodity().pop_back();
                        return true;
                    }
                }
                else if (yourpokemon->getInventory()[i]->getname() == "grass shoes") {
                    if (getCommodity()[0]->getname() == "grass shoes") {
                        cout << endl << "I will give you a grass shoes" << endl;
                        yourpokemon->addItem(getCommodity()[0]);
                        yourpokemon->increaseStates(getCommodity()[0]->getattack(), getCommodity()[0]->getdefense(),getCommodity()[0]->gethealth());
                        yourpokemon->triggerEvent(yourpokemon);


                        return true;
                    }
                }
            }
        }
    }
    cout << "sorry you can't make the item, please find other NPC to get the qualifications." << endl << endl;
    return false;
}
