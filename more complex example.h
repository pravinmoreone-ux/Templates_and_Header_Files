// Pair.h
#pragma once

template <typename T1, typename T2>
class Pair {
public:
    Pair(T1 first, T2 second)
      : mFirst(first), mSecond{second} {}

    // Declarations
    T1 GetFirst() const;
    T2 GetSecond() const;

private:
    T1 mFirst;
    T2 mSecond;
};

// Definitions
template <typename T1, typename T2>
T1 Pair<T1, T2>::GetFirst() const {
    return mFirst;
}

template <typename T1, typename T2>
T2 Pair<T1, T2>::GetSecond() const {
    return mSecond;
}