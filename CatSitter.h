//
// Created by Алексей Смыслов on 04.09.2025.
//

#ifndef MEMORY_SAMPLE_CATSITTER_H
#define MEMORY_SAMPLE_CATSITTER_H


#include <vector>
#include "Catt.h"

class CatSitter {
private:
    vector<Catt> cats;
public:
    CatSitter();

    void addCatt1(Catt catt);
    void addCatt2(Catt *catt);
    void addCatt3(Catt &catt);
    void addCatt4(const Catt &catt);
};


#endif //MEMORY_SAMPLE_CATSITTER_H
