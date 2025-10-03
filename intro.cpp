#include<bits/stdc++.h>
// #include "hero.cpp"
using namespace std;

class noProperties{
    //if nothing assigned it gives 1 as size
};



///defined an class hero with some properties
class Hero {
    public : 
    char *name;
    int health;
    char level;
    static int timeToComplete;

    //default constructor creation
    Hero(){
        cout<<"constructor called"<<endl;
        name = new char[100];
    }

    //parameterized constructor
    Hero(int health){
        this->health = health;
        name = new char[100];
    }

    //copy constructor 
    Hero(Hero &temp){
        // this->name = temp.name;
        this -> health = temp.health;
        this -> level = temp.level;
        this->name = new char[strlen(temp.name) + 1];
        strcpy(this->name, temp.name);
    }

    void print(){
        cout << "name : " << this->name<<endl;
        cout << "health : " << this->health << endl;
        cout << "level : " << this->level << endl;
    }

    int getHealth(){
        return health;
    }

    char getLevel(){
        return level;
    }
    
    void setHealth(int h){
        health = h;
    }

    void setLevel(char l){
        level = l;
    }

    void setName(char name[]){
        strcpy(this->name,name);
    }

    static int random(){
        return timeToComplete;
    }

    //destructor
    ~Hero(){
        cout<<"destructor called"<<endl;
    }
};

//initializing static keyword
int Hero::timeToComplete = 5;
// used hero class from another file directly


int main(){

    cout << Hero::timeToComplete<<endl;

//static
    Hero a;
//dyanmic
    Hero *b = new Hero();
    delete b;
    // Hero hero1;
    // hero1.setHealth(12);
    // hero1.setLevel('d');
    // char name[6] = "harsh";
    // hero1.setName(name);
    // // hero1.print();

    // Hero hero2(hero1);
    // // hero2.print();
    // hero1.name[0] = 'a';
    // hero1.print();
    // hero2.print();
    // hero1 = hero2;
    // hero1.print();
    // hero2.print();
    // Hero hero2 = hero1;

    // Hero chutiya1;
    // // chutiya1.setHealth(70);
    // // chutiya1.setLevel('c');
    // chutiya1.print();

    // //create an object chutiya2 and copy all properties from chutiya1
    // Hero chutiya2(chutiya1);
    // // chutiya2.health = chutiya1.health;
    // // chutiya2.level = chutiya1.level;
    // chutiya2.print();

    //object created statically
    // cout << "Hi" << endl;
    // Hero ramesh;
    // cout << "hello" << endl;

    // //dynamically created object
    // Hero *h = new Hero;


    /*
    //static allocation 
    Hero a;
    cout << "Level is" << a.level << endl;
    //dynaamic allocation
    Hero *b = new Hero; //(memory must have been allocated into the heap)
    cout << "Level is" << (*b).level << endl;

    //creation of object np1;
    // noProperties np1;
    // cout << sizeof(np1)<<endl;

    // //creation of an object h1
    // Hero h1;
    // cout << sizeof(h1) << endl; 
    // cout << h1.name << endl;


    // cout << "Ramesh Health is " << h1.getHealth() << endl;

    return 0;
    */




}