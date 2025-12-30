// Resource.h
#pragma once
#include <iostream>

class Resource {
public:
    int Value;

    // Declaration
    void Log();
};

// Definition
void Resource::Log() {
    std::cout << "Resource Value: " << Value;
}