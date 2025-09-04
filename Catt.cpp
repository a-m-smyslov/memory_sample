//
// Created by Алексей Смыслов on 04.09.2025.
//

#include "Catt.h"

Catt::Catt(string name, int age) {
    this->name = name;
    this->age = age;
}

string Catt::getInfo() {
    return "name: " + name + " age: " + to_string(age);
}

void Catt::copyCatt1(Catt catt) {
    catt.age = 999;
    //cout << catt.getInfo();
}

void Catt::copyCatt2(Catt *catt) {
    catt->age = 999;
}

void Catt::copyCatt3(Catt &catt) {
    catt.age = 999;
}

void Catt::copyCatt4(const Catt &catt) {
    cout<<catt.age;
    //catt.age = 999; //error writing
}

Catt::Catt(const Catt &catt) {
    this->name = catt.name;
    this->age = catt.age;

    //catt.age = 10000;
}

