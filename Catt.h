//
// Created by Алексей Смыслов on 04.09.2025.
//

#ifndef MEMORY_SAMPLE_CATT_H
#define MEMORY_SAMPLE_CATT_H

#include <iostream>
#include "string"

using namespace std;

class Catt {
private:
    string name;
    int age;

public:
    Catt(string name, int age);

    Catt(const Catt &catt);

    string getInfo();

    void copyCatt1(Catt catt);
    void copyCatt2(Catt *catt);
    void copyCatt3(Catt &catt);
    void copyCatt4(const Catt &catt);
};


#endif //MEMORY_SAMPLE_CATT_H
