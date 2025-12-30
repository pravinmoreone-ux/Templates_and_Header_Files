// Resource.h
#pragma once
#include <iostream>

template <typename T>
class Resource {
public:
    T Value;
    void Log();
};

template <typename T>
void Resource<T>::Log() {
    std::cout << "Resource Value: " << Value;
}