#pragma once
#include "Functors.h"

template<class T>
T* my_search(T* begin1, T* end1, T* begin2, T* end2)
{
    if (begin2 == end2) return begin1;

    for (T* it = begin1; it != end1; ++it)
    {
        T* it1 = it;
        T* it2 = begin2;

        while (it1 != end1 && it2 != end2 && *it1 == *it2)
        {
            ++it1;
            ++it2;
        }

        if (it2 == end2) return it;
    }

    return end1;
}

template<class T>
T* my_search_if(T* begin1, T* end1, T* begin2, T* end2, Predicate<T>& p)
{
    if (begin2 == end2) return begin1;

    for (T* it = begin1; it != end1; ++it)
    {
        T* it1 = it;
        T* it2 = begin2;

        while (it1 != end1 && it2 != end2 && *it1 == *it2 && p(*it1))
        {
            ++it1;
            ++it2;
        }

        if (it2 == end2) return it;
    }
    return end1;
}