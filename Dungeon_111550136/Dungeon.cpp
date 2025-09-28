#include"Dungeon.h"

Dungeon::Dungeon(){};
    /* Create a new player, and give him/her basic status */
void Dungeon::createYourpokemon(){
    cout << "enter the name of your pokemon" << endl;
    string name;
    string type;
    cin >> name;
    cout << "enter the type of your pokemon your can choose g(grass),w(water),f(fire) three type" <<endl;
    while(1){
        cin >> type;
        if(type=="g" ||type=="G"){
            vector<Item*> Yourpokemonitem;
            yourpokemon = new Yourpokemon;
            cout << endl;
            yourpokemon->setname(name);
            yourpokemon->settag("pokemon");
            yourpokemon->settype("grass");
            yourpokemon->setattack(70);
            yourpokemon->setdefense(90);
            yourpokemon->setcurrenthealth(120);
            yourpokemon->setmaxhealth(120);
            yourpokemon->setcoin(0);
            yourpokemon->setInventory(Yourpokemonitem);
            break;
        }
        else if(type=="w"||type=="W"){
            vector<Item*> Yourpokemonitem;
            yourpokemon = new Yourpokemon;
            cout << endl;
            yourpokemon->setname(name);
            yourpokemon->settag("pokemon");
            yourpokemon->settype("water");
            yourpokemon->setattack(50);
            yourpokemon->setdefense(100);
            yourpokemon->setcurrenthealth(130);
            yourpokemon->setmaxhealth(130);
            yourpokemon->setcoin(0);
            yourpokemon->setInventory(Yourpokemonitem);
            break;
        }
        else if(type=="f"||type=="F"){
            vector<Item*> Yourpokemonitem;
            yourpokemon = new Yourpokemon;
            cout << endl;
            yourpokemon->setname(name);
            yourpokemon->settag("pokemon");
            yourpokemon->settype("fire");
            yourpokemon->setattack(90);
            yourpokemon->setdefense(80);
            yourpokemon->setcurrenthealth(110);
            yourpokemon->setmaxhealth(110);
            yourpokemon->setcoin(0);
            yourpokemon->setInventory(Yourpokemonitem);
            break;
        }
        else{
            cout << "please enter the correct type." << endl;
        }
    }

};
void  Dungeon::createMap(){
    Room* tmp0 = new Room;
    Room* tmp1 = new Room;
    Room* tmp2 = new Room;
    Room* tmp3 = new Room;
    Room* tmp4 = new Room;
    Room* tmp5 = new Room;
    Room* tmp6 = new Room;
    Room* tmp7 = new Room;
    Room* tmp8 = new Room;
    Room* tmp9 = new Room;
    Room* tmp10 = new Room;
    Room* tmp11 = new Room;
    Room* tmp12 = new Room;
    Room* tmp13 = new Room;
    room.push_back(tmp0);
    room.push_back(tmp1);
    room.push_back(tmp2);
    room.push_back(tmp3);
    room.push_back(tmp4);
    room.push_back(tmp5);
    room.push_back(tmp6);
    room.push_back(tmp7);
    room.push_back(tmp8);
    room.push_back(tmp9);
    room.push_back(tmp10);
    room.push_back(tmp11);
    room.push_back(tmp12);
    room.push_back(tmp13);
    vector<Object*> obj0;
    vector<Object*> obj1;
    vector<Object*> obj2;
    vector<Object*> obj3;
    vector<Object*> obj4;
    vector<Object*> obj5;
    vector<Object*> obj6;
    vector<Object*> obj7;
    vector<Object*> obj8;
    vector<Object*> obj9;
    vector<Object*> obj10;
    vector<Object*> obj11;
    vector<Object*> obj12;
    vector<Object*> obj13;

    Monster* m1 = new Monster;
    Monster* m2 = new Monster;
    Monster* m3 = new Monster;
    Monster* boss = new Monster;

    Item* i1 = new Item;
    Item* i2 = new Item;
    Item* i3 = new Item;
    Item* i4 = new Item;
    Item* i5 = new Item;
    Item* i6 = new Item;


    NPC* A = new NPC;
    NPC* B = new NPC;
    NPC* C = new NPC;
    NPC* D = new NPC;
    NPC* E = new NPC;
    NPC* F = new NPC;
    NPC* G = new NPC;
    NPC* H = new NPC;
    NPC* I = new NPC;
    NPC* J = new NPC;

    vector<Item*> a;
    vector<Item*> b;
    vector<Item*> c;
    vector<Item*> d;
    vector<Item*> e;
    vector<Item*> f;
    vector<Item*> g;
    vector<Item*> h;
    vector<Item*> i;
    vector<Item*> j;

    A->setname("fire gloves maker");
    A->settag("businessman");
    B->setname("water armor maker");
    B->settag("businessman");
    C->setname("grass shoes maker");
    C->settag("businessman");
    D->setname("GameNPC1");
    D->settag("gameNpc");
    E->setname("GameNPC2");
    E->settag("gameNpc");
    F->setname("GameNPC3");
    F->settag("gameNpc");
    G->setname("Game_introductor");
    G->settag("introductor");
    H->setname("maxHealther");
    H->settag("Help");
    I->setname("treasure");
    I->settag("treasure");
    J->setname("trainer");
    J->settag("trainer");

    a.push_back(i1);
    b.push_back(i2);
    c.push_back(i3);
    d.push_back(i4);
    e.push_back(i5);
    f.push_back(i6);


    A->setCommodity(a);
    B->setCommodity(b);
    C->setCommodity(c);
    D->setCommodity(d);
    E->setCommodity(e);
    F->setCommodity(f);
    G->setCommodity(g);
    H->setCommodity(h);
    I->setCommodity(i);
    J->setCommodity(j);

    i1->setname("fire gloves");
    i1->settag("fire");
    i1->setdefense(20);
    i1->setattack(90);
    i1->sethealth(20);

    i2->setname("water armor");
    i2->settag("water");
    i2->setattack(10);
    i2->setdefense(60);
    i2->sethealth(60);

    i3->setname("grass shoes");
    i3->settag("grass");
    i3->setattack(40);
    i3->setdefense(50);
    i3->sethealth(40);

    i4->setname("fire gloves");
    i4->settag("game");
    i4->setattack(0);
    i4->setdefense(0);
    i4->sethealth(0);

    i5->setname("water armor");
    i5->settag("game");
    i5->setattack(0);
    i5->setdefense(0);
    i5->sethealth(0);

    i6->setname("grass shoes");
    i6->settag("game");
    i6->setattack(0);
    i6->setdefense(0);
    i6->sethealth(0);

    m1->setname("Chandelure");
    m1->settype("fire");
    m1->setattack(90);
    m1->setdefense(60);
    m1->setmaxhealth(150);
    m1->setcurrenthealth(150);

    m2->setname("Gyarados");
    m2->settype("water");
    m2->setattack(120);
    m2->setdefense(30);
    m2->setmaxhealth(250);
    m2->setcurrenthealth(250);

    m3->setname("Victreebel");
    m3->settype("grass");
    m3->setattack(70);
    m3->setdefense(120);
    m3->setmaxhealth(200);
    m3->setcurrenthealth(200);

    boss->setname("Charizard");
    boss->settype("fire");
    boss->settag("boss");
    boss->setattack(150);
    boss->setdefense(200);
    boss->setmaxhealth(300);
    boss->setcurrenthealth(300);

    room[0]->setUpRoom(NULL);
    room[0]->setDownRoom(room[3]);
    room[0]->setRightRoom(room[1]);
    room[0]->setLeftRoom(NULL);

    room[1]->setUpRoom(NULL);
    room[1]->setDownRoom(room[4]);
    room[1]->setRightRoom(room[2]);
    room[1]->setLeftRoom(room[0]);

    room[2]->setUpRoom(NULL);
    room[2]->setDownRoom(room[5]);
    room[2]->setRightRoom(NULL);
    room[2]->setLeftRoom(room[1]);

    room[3]->setUpRoom(room[0]);
    room[3]->setDownRoom(room[6]);
    room[3]->setRightRoom(room[4]);
    room[3]->setLeftRoom(NULL);

    room[4]->setUpRoom(room[1]);
    room[4]->setDownRoom(room[7]);
    room[4]->setRightRoom(room[5]);
    room[4]->setLeftRoom(room[3]);

    room[5]->setUpRoom(room[2]);
    room[5]->setDownRoom(room[8]);
    room[5]->setRightRoom(room[13]);
    room[5]->setLeftRoom(room[4]);

    room[6]->setUpRoom(room[3]);
    room[6]->setDownRoom(NULL);
    room[6]->setRightRoom(room[7]);
    room[6]->setLeftRoom(NULL);

    room[7]->setUpRoom(room[4]);
    room[7]->setDownRoom(room[12]);
    room[7]->setRightRoom(room[8]);
    room[7]->setLeftRoom(room[6]);

    room[8]->setUpRoom(room[5]);
    room[8]->setDownRoom(room[9]);
    room[8]->setRightRoom(room[11]);
    room[8]->setLeftRoom(room[7]);

    room[9]->setUpRoom(room[8]);
    room[9]->setDownRoom(NULL);
    room[9]->setRightRoom(room[10]);
    room[9]->setLeftRoom(room[12]);

    room[10]->setUpRoom(room[11]);
    room[10]->setDownRoom(NULL);
    room[10]->setRightRoom(NULL);
    room[10]->setLeftRoom(room[9]);

    room[11]->setUpRoom(room[13]);
    room[11]->setDownRoom(room[10]);
    room[11]->setRightRoom(NULL);
    room[11]->setLeftRoom(room[8]);

    room[12]->setUpRoom(room[7]);
    room[12]->setDownRoom(NULL);
    room[12]->setRightRoom(room[9]);
    room[12]->setLeftRoom(NULL);

    room[13]->setUpRoom(NULL);
    room[13]->setDownRoom(room[11]);
    room[13]->setRightRoom(NULL);
    room[13]->setLeftRoom(room[5]);

    obj0.push_back(G);
    obj1.push_back(H);
    obj2.push_back(B);
    obj3.push_back(C);
    obj4.push_back(A);
    obj5.push_back(m2);
    obj6.push_back(m1);
    obj7.push_back(m3);
    obj8.push_back(D);
    obj9.push_back(E);
    obj10.push_back(boss);
    obj11.push_back(F);
    obj12.push_back(I);
    obj13.push_back(J);

    room[0]->setObjects(obj0);
    room[1]->setObjects(obj1);
    room[2]->setObjects(obj2);
    room[3]->setObjects(obj3);
    room[4]->setObjects(obj4);
    room[5]->setObjects(obj5);
    room[6]->setObjects(obj6);
    room[7]->setObjects(obj7);
    room[8]->setObjects(obj8);
    room[9]->setObjects(obj9);
    room[10]->setObjects(obj10);
    room[11]->setObjects(obj11);
    room[12]->setObjects(obj12);
    room[13]->setObjects(obj13);

    room[0]->setIndex(0);
    room[1]->setIndex(1);
    room[2]->setIndex(2);
    room[3]->setIndex(3);
    room[4]->setIndex(4);
    room[5]->setIndex(5);
    room[6]->setIndex(6);
    room[7]->setIndex(7);
    room[8]->setIndex(8);
    room[9]->setIndex(9);
    room[10]->setIndex(10);
    room[11]->setIndex(11);
    room[12]->setIndex(12);
    room[13]->setIndex(13);

};


void Dungeon::handleMovement(){
    string direction;
    int numberofwrong=0;
    cout << "Which direction do you want to go?" <<endl;
    cout << "A.go up" <<endl;
    cout << "B.go down" <<endl;
    cout << "C.go left" <<endl;
    cout << "D.go right" <<endl;
    while(1){
        cin >> direction;
        if (direction == "A" || direction == "a") {
            if (yourpokemon->getCurrentRoom()->getUpRoom() == NULL) {
                cout << "You can't go this road,please change the direction" << endl;
                continue;
            }
            else {
                yourpokemon->setCurrentRoom(yourpokemon->getCurrentRoom()->getUpRoom());
                break;
            }
        }
        else if (direction == "B" || direction == "b") {
            if (yourpokemon->getCurrentRoom()->getDownRoom() == NULL) {
                cout << "You can't go this road,please change the direction" << endl;
                continue;
            }
            else {
                yourpokemon->setCurrentRoom(yourpokemon->getCurrentRoom()->getDownRoom());
                break;
            }
        }
        else if (direction == "C" || direction == "c") {
            if (yourpokemon->getCurrentRoom()->getLeftRoom() == NULL) {
                cout << "You can't go this road,please change the direction" << endl;
                continue;
            }
            else {
                yourpokemon->setCurrentRoom(yourpokemon->getCurrentRoom()->getLeftRoom());
                break;
            }
        }
        else if (direction == "D" || direction == "d") {
            if (yourpokemon->getCurrentRoom()->getRightRoom() == NULL) {
                cout << "You can't go this road,please change the direction" << endl;
                continue;
            }
            else {
                yourpokemon->setCurrentRoom(yourpokemon->getCurrentRoom()->getRightRoom());
                break;
            }
        }
        else {
            numberofwrong+=1;
            if(numberofwrong==1){
                cout << "You can only enter ABCD/abcd to determine which direction you want to go, please enter the correct type" <<endl;
                cout << "If you enter the wrong type three times, your health will become 0."<<endl;
                cout <<  "You still have two opportunity." <<endl;
                continue;
            }
            else if(numberofwrong==2){
                cout << "You have only one opportunity now, be careful in entering." <<endl;
                continue;
            }
            else if(numberofwrong==3){
                cout << "your pokemon health become 0." <<endl;
                yourpokemon->setcurrenthealth(0);
                break;
            }
        }
    }
};

bool Dungeon::handleEvent(vector<Object*> o) {
    return o[0]->triggerEvent(yourpokemon);
}
void Dungeon::startGame(){
    createYourpokemon();
    createMap();
};

    /* Deal with the player's action     */
    /* including showing the action list */
    /* that player can do at that room   */
    /* and dealing with player's input   */
void Dungeon::chooseAction(vector<Object*> &o){
    string action;
    int check = 0;
    cout << "What do you want to do?" << endl;
    if (o.size() == 0) {
        cout << "there is nothing." << endl;
    }
    cout << "A.Look you status." << endl;
    cout << "B.Keep your adventure in dungeon." << endl;
    if (o.size() != 0) {
        cout << "C.Interact with the room where you at." << endl;
        check = 1;
    }
    cin >> action;
    if (action == "A" || action == "a") {
        yourpokemon->triggerEvent(yourpokemon);
        return;
    }
    else if (action == "B" || action == "b") {
        cout << endl;
        handleMovement();
        cout << endl;
        return;
    }

    if (o.size() == 0) {
        cout << "wrong action, there is nothing you can interact." << endl << endl;
        return;
    }
    if (check) {
        if (action == "C" || action == "c") {
            cout << endl;
            if(handleEvent(o)) {
                o.pop_back();
                cout << endl;
                return;
            }
        }
    }
}

bool Dungeon::checkGameLogic(){
  if (yourpokemon->getcurrenthealth() == 0) {
      return false;
  }
  return true;
}

void Dungeon::runDungeon(){

    startGame();
    yourpokemon->setCurrentRoom(room[0]);
    handleEvent(room[0]->getObjects());
    room[0]->getObjects().pop_back();
    while(1) {
        chooseAction(yourpokemon->getCurrentRoom()->getObjects());
        if (checkGameLogic() == 0) {
            cout << "Your pokemon is dead." << endl;
            cout << "Everything turned black in front of your eyes." <<endl;
            cout << "Game over." << endl;
            break;
        }
        if (yourpokemon->gettag() == "win") {
            cout << "You are win." << endl;
            break;
        }
    }
}



