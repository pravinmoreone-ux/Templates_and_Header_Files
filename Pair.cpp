#include "Pair.h"

// Definitions
template <typename T1, typename T2>
T1 Pair<T1, T2>::GetFirst() const {
    return mFirst;
}

template <typename T1, typename T2>
T2 Pair<T1, T2>::GetSecond() const {
    return mSecond;
}