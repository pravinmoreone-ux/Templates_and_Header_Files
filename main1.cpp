//
// Created by PravinMore on 30/12/2025.
//

#include <iostream>
#include "Pair.h"

int main() {
    Pair<int, bool> MyPair{42, true};

    //std::cout << "First: " <<  MyPair.GetFirst();
}

//error LNK2019: unresolved external symbol Pair<int,bool>::GetFirst() referenced in function main
//fatal error LNK1120: 1 unresolved externals