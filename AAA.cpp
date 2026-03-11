#include <iostream>
using namespace std;


class Character {
public:
    virtual void attack() {
        cout << "Character attacks in a generic way." << endl;
    }
    virtual ~Character() {}
};


class Warrior : public Character {
public:
    void attack() override {
        cout << "Warrior slashes with a sword!" << endl;
    }
};


class Mage : public Character {
public:
    void attack() override {
        cout << "Mage casts a powerful fireball!" << endl;
    }
};


class Archer : public Character {
public:
    void attack() override {
        cout << "Archer shoots a precise arrow!" << endl;
    }
};


int main() {
    Character* c1 = new Warrior();
    Character* c2 = new Mage();
    Character* c3 = new Archer();

   
    c1->attack();
    c2->attack();
    c3->attack();

    delete c1;
    delete c2;
    delete c3;

    return 0;
}