#include <iostream>
#include <string>
using namespace std;

//Abstract class
class Hero{
protected:
    string name;
    string type;
    int health;
    int experience;
    double power;

    public:
    Hero(string name, int health, string type, int experience, double power){
        this->name = name;
        this->health = health;
        this->type = type;
        this->experience = experience;
        this->power = power;
    }

    //Common method for all heroes
    void displayInfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"Type: "<<type<<endl;
        cout<<"Health: "<<health<<endl;
        cout<<"Experience: "<<experience<<endl;
        cout<<"Power: "<<power<<endl;
    }

    //Pure virtual function 
    virtual double attack() = 0; 
    virtual double defend() = 0;  
};

class Warrior : public Hero{
    string weapon;
    int armor;
    double strength;

    public:
    Warrior(string name, int health, string type, int experience, double power, string weapon, int armor, double strength): Hero(name, health, type, experience, power){
        this->weapon = weapon;
        this->armor = armor;
        this->strength = strength;
    }   

    double attack(){
        return power + strength * 1.5;
    }
  
    double defend(){
        return armor * 1.5;
    }
    
};

class Mage : public Hero{

    string spell;
    double mana;
    double multiplier;

    public:
    Mage(string name, int health, string type, int experience, double power, string spell , double mana, double multiplier): Hero(name, health, type, experience, power){
        this->spell = spell;
        this->mana = mana;
        this->multiplier = multiplier;                  
    }

    double attack(){
        return power + mana * multiplier;
    }

    double defend(){
        return mana * 0.5;
    }

};

class Archer : public Hero{

string bow;
int arrows;
double accuracy;

public:
Archer(string name, int health, string type, int experience, double power, string bow, int arrows, double accuracy): Hero(name, health, type, experience, power){
    this->bow = bow;
    this->arrows = arrows;
    this->accuracy = accuracy;
}

double attack(){
    return power + arrows * accuracy;   
}

double defend(){
    return accuracy * 0.8;
}

};

int main(){
    Warrior w("Leon", 100, "Warrior", 5, 50, "Gun", 20, 30);
    Mage m("Evelyn", 80, "Mage", 10, 40, "Fireball", 100, 2.0);
    Archer a("Legolas", 90, "Archer", 7, 45, "Longbow", 50, 0.9);

    cout<<"Warrior Info:"<<endl;
    w.displayInfo();
    cout<<"Warrior Attack Power: "<<w.attack()<<endl;
    cout<<"Warrior Defense Power: "<<w.defend()<<endl;

    cout<<"\nMage Info:"<<endl;
    m.displayInfo();
    cout<<"Mage Attack Power: "<<m.attack()<<endl;
    cout<<"Mage Defense Power: "<<m.defend()<<endl;

    cout<<"\nArcher Info:"<<endl;
    a.displayInfo();
    cout<<"Archer Attack Power: "<<a.attack()<<endl;
    cout<<"Archer Defense Power: "<<a.defend()<<endl;

    return 0;
}