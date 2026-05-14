#pragma once

template<class T>
class Predicate
{
public:
    virtual bool operator () (T x) = 0;
};

template<class T>
class Positive : public Predicate<T>
{
public:
    virtual bool operator () (T x) override
    {
        return x > 0;
    }
};

template<class T>
class Even : public Predicate<T>
{
public:
    virtual bool operator () (T x) override
    {
        return x % 2 == 0;
    }
};