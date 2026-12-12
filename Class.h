#include <iostream>
#pragma once

using namespace std;






class Child {
private:
    string name;
    string family;
    int age;
public:
    Child() {
        cout << "I remebrer you\n";
    }
    Child(string name_child, string family_child, int age_child) {
        set_child(name_child, family_child, age_child);
        cout << "I remebrer you, " << name << endl;
    }

    void set_child(string name_child, string family_child, int age_child) {
        name = name_child;
        family = family_child;
        age = age_child;
    }
    void getMessage() {
        cout << "Child: " << name << " " << family << " " << age << " years";
    }

};

class school {
private:
    int classes;
    int schoolnb;
    int SB;
public:
    school(int set_classes, int set_schoolnb, int set_SB) {
        setSchool(set_classes, set_schoolnb, set_SB);
        cout << "I remember your school" << endl;
        cout << set_classes << " " << set_schoolnb << " " << set_SB;

    }

    void setSchool(int set_classes, int set_schoolnb, int set_SB) {
        classes = set_classes;
        schoolnb = set_schoolnb;
        SB = set_SB;
    }
};


class Mother {
public:
    Mother()
    {
        cout << "mother construtor\n";

    }
    ~Mother() {
        cout << "mother destructor\n";

    }
};
class Daughter : public Mother {                //Íàñëåäîâàíèå êëàññîâ
public:
    Daughter() {
        cout << "daughter construtor\n";
    }
    ~Daughter() {
        cout << "daughter destructor\n";
    }
};






class Unit {
protected:
    int HP;
};



class Defender : protected Unit {
protected:
    int AttackPower;
    int DeployCost;
public:
    void SetDeployCost(int f) {
        DeployCost = f;
    }
    void SetAttack(int a) {
        AttackPower = a;
    }
    void SetHP(int hp) {
        HP = hp;
    }
};

class Sniper :public Defender {
public:
    void attack() {
        cout << "Shoot! " << AttackPower << endl;

    }
};


class Superman :public Defender {
public:
    void attack() {
        cout << "Hook! " << AttackPower << endl;

    }
};







class Enemy : protected Unit {
protected:
    int AttackPower;
    int Rewards;
public:
    void SetRewards(int f1) {
        Rewards = f1;
    }
    void SetAttack(int a1) {
        AttackPower = a1;
    }
    void SetHP(int hp) {
        HP = hp;
    }
};

class Ninja :public Enemy {
public:
    void attack() {
        cout << "Ninja! " << AttackPower << endl;

    }
};


class Monster :public Enemy {
public:
    void attack() {
        cout << "Monster! " << AttackPower << endl;

    }
};


template <class H >
class Mysim {
public:
    Mysim(H x, H y) {
        if (x > y) {
            cout << (x) << endl;
        }
        else if (x == y) {
            cout << (x, y) << endl;
        }
        else if (x < y) {
            cout << (y) << endl;
        }
    }


};

template < >
class Mysim<char> {
public:
    Mysim(char x, char y) {
        if (int(x) > int(y)) {
            cout << int(x) << endl;
        }
        else if (int(x) == int(y)) {
            cout << (int(x), int(y)) << endl;
        }
        else if (int(x) < int(y)) {
            cout << int(y) << endl;
        }
    }


};

template < >
class Mysim<string> {
public:
    Mysim(string x, string y) {
        if (stoi(x) > stoi(y)) {
            cout << stoi(x) << endl;
        }
        else if (stoi(x) == stoi(y)) {
            cout << (stoi(x), stoi(y)) << endl;
        }
        else if (stoi(x) < stoi(y)) {
            cout << stoi(y) << endl;
        }
    }


};

template <class H, class U >                                 //Ñëîæíûå øàáëîíû
class MySim {
public:
    MySim(H x, U y) {
        if (x > y) {
            cout << (x) << endl;
        }
        else if (x == y) {
            cout << (x, y) << endl;
        }
        else if (x < y) {
            cout << (y) << endl;
        }
    }


};