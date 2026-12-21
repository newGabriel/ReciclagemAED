#ifndef DARRAY_HPP
#define DARRAY_HPP

typedef unsigned long long int llu;

template <typename T>
class DArray{
private:
    unsigned long long int size;
    unsigned long long int capacity;

    T *content;

    void upgradeCapacity();

public:
    DArray();
    DArray(int n);
    ~DArray();

    unsigned long long int getSize();
    unsigned long long int getCapacity();

    // iterators
    T item(unsigned long long int pos);

    // Inserts
    void push_back(T item);
    void insert   (T item, llu pos);

    // Removes
    void remove_item(T item);
    void remove(llu pos);
    void pop_back();
    void clear();
};

#include "DArray.tpp"
#endif // DARRAY_HPP