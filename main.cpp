#include <iostream>
#include "Catt.h"
#include "CatSitter.h"

int main() {

    Catt catt1("Vasya", 1);
    Catt catt2("Petya", 2);

    Catt catt3(catt2);

    //catt1.copyCatt1(catt2);
    //catt1.copyCatt2(&catt2);
    //catt1.copyCatt3(catt2);
    catt1.copyCatt4(catt2);

    cout << catt2.getInfo();


//    CatSitter catSitter;
//    catSitter.addCatt3(catt);

    return 0;
}
