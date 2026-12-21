#ifndef DARRAY_CPP
#define DARRAY_CPP

#include <exception>
#include <stdexcept>

#include <cstdlib>
#include <cmath>

#include "DArray.hpp"

template <typename T>
DArray<T>::DArray(){
  this->size = 0;
  this->capacity = 1;

  this->content = (T*) malloc(sizeof(T));
}

template <typename T>
DArray<T>::DArray(int n){
  this->size = n;

  if (n == 0)
    this->capacity = 1;
  else
    this->capacity = (llu)pow(2, ((llu)log2(n)) + 1);

  this->content = (T*) malloc(this->capacity * sizeof(T));
}

template <typename T>
DArray<T>::~DArray(){
  free(this->content);
}

template <typename T>
unsigned long long int DArray<T>::getCapacity() { return this->capacity; }

template <typename T>
unsigned long long int DArray<T>::getSize() { return this->size; }

template <typename T>
T DArray<T>::item(unsigned long long int pos){
  if (pos < this->size)
    return this->content[pos];
  else 
    throw std::out_of_range("Posicao out of range");
}

template <typename T>
void DArray<T>::push_back(T item){
  if(this->size == this->capacity) // estrutura cheia
    upgradeCapacity();
  
  this->content[size] = item;
  this->size++;
}

template <typename T>
void DArray<T>::insert(T item, llu pos){
  if(pos>size)
    throw std::out_of_range("Posicao out of range");
  
  if(this->size == this->capacity) // estrutura cheia
    upgradeCapacity();
  
  for(llu i=this->size; i>pos; i--){
    this->content[i] = this->content[i-1];
  }
  this->content[pos] = item;
  this->size++;
}

template <typename T>
void DArray<T>::remove_item(T item){
  bool removed = false;
  for(llu i=0; i<this->size; i++){
    if((!removed) && (item == this->content[i]))
      removed = true;    

    if(removed)
      this->content[i] = this->content[i+1];
  }

  if (removed) this->size--;
}

template <typename T>
void DArray<T>::remove(llu pos){
  if(pos>=this->size)throw std::out_of_range("Posicao out of range");

  for(llu i=pos; i<this->size-1; i++){
    this->content[i] = this->content[i+1];
  }
  this->size--;
}

template <typename T>
void DArray<T>::pop_back(){
  if(this->size > 0) this->size--;
  else throw std::out_of_range("Array vazio");  
}

template <typename T>
void DArray<T>::clear(){
  // Manteremos a capacity
  this->size = 0;
}

template <typename T>
void DArray<T>::upgradeCapacity(){
  llu tempCapacity = (llu)pow(2, ((llu)log2(this->capacity)) + 1);
  
  T *tempContent = (T*) realloc(this->content, tempCapacity*sizeof(T));

  if(tempContent != NULL){
    this->content  = tempContent;
    this->capacity = tempCapacity;
  }
  else
    throw std::overflow_error("Não foi possivel alocar memoria.");
}

#endif // DARRAY_CPP
