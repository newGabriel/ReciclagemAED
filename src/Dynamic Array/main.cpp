#include <iostream>
#include <cstdio>

#include "DArray.hpp"

using namespace std;

int main(){
    DArray<int> arr = DArray<int>();

    for (int i=0;i<=10;i++){
        arr.push_back(i);
    }

    printf("Append: %llu - %llu\n",arr.getSize(), arr.getCapacity());
    for (llu i=0;i<arr.getSize();i++){
        printf("%d ",arr.item(i));
    }printf("\n");

    arr.remove(9);

    printf("Remove: %llu - %llu\n",arr.getSize(), arr.getCapacity());
    for (llu i=0;i<arr.getSize();i++){
        printf("%d ",arr.item(i));
    }printf("\n");

    arr.remove_item(5);

    printf("Remove Item: %llu - %llu\n",arr.getSize(), arr.getCapacity());
    for (llu i=0;i<arr.getSize();i++){
        printf("%d ",arr.item(i));
    }printf("\n");

    arr.pop_back();

    printf("Pop: %llu - %llu\n",arr.getSize(), arr.getCapacity());
    for (llu i=0;i<arr.getSize();i++){
        printf("%d ",arr.item(i));
    }printf("\n");

    arr.insert(5,0);
    arr.insert(11,9);

    printf("Insert: %llu - %llu\n",arr.getSize(), arr.getCapacity());
    for (llu i=0;i<arr.getSize();i++){
        printf("%d ",arr.item(i));
    }printf("\n");


    arr.clear();

    printf("clear: %llu - %llu\n",arr.getSize(), arr.getCapacity());
    for (llu i=0;i<arr.getSize();i++){
        printf("%d ",arr.item(i));
    }printf("\n");

    return 0;
}