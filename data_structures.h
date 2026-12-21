#pragma once

#include <iostream>



namespace data_structures {


template<typename T>
class DynamicArray {

  T* m_ptr = nullptr;
  size_t m_size = 0;
  size_t m_capacity = 0;

public:

  DynamicArray(std::initializer_list<T> list) {
    m_size = list.size();
    m_capacity = m_size * 2;
    
    m_ptr = new T[m_capacity];

    int i = 0;
    for (auto it : list) {
        m_ptr[i++] = it;
    }

  }

  ~DynamicArray() {
      delete[] m_ptr;
  }

  size_t size() const {
      return m_size;
  }

  size_t capacity() const {
      return m_capacity;
  }

  void push_back(const T& element);
  void pop_back();
  
  T& at(const T& index);
  T* end();
  T* begin();
 

  bool isEmpty();

  T& operator[](const T& value) {
      return m_ptr[value];
  }

  

  DynamicArray(const DynamicArray& other) {

  }


  DynamicArray(const DynamicArray&& other) noexcept {

  } 

  DynamicArray& operator=(const DynamicArray& other) {

      if (this != &other) {

        
      }

      return *this;

  }

  DynamicArray& operator=(const DynamicArray&& other) noexcept {


      if (this != &other) {

          

      }
   
      return *this;
  }



};


template <typename T> void DynamicArray<T>::push_back(const T &element) {

  if (m_size == m_capacity) {

    // resize a to twice its current capacity:
    m_capacity = m_capacity * 2;
    // (copy the contents to the new memory location here)
    T* newArray = new T[m_capacity];

    for (int i = 0; i < m_size; i++) {
        newArray[i] = m_ptr[i];
    }

    newArray[m_size++] = element;

    delete[] m_ptr;
    m_ptr = nullptr;

    m_ptr = newArray;
    return;
  }

  m_ptr[m_size] = element;

  m_size = m_size + 1;

}

template <typename T> void DynamicArray<T>::pop_back() {      
    
    m_size--;
}

template<typename T>
inline T& DynamicArray<T>::at(const T& index)
{
    bool isnotfinded = false;

    for (int i = 0; i < m_size; ++i) {
        
        if (index == i) {
            isnotfinded = false;
            break;
        }
        else
        {
            isnotfinded = true;
        }
    }

    if (isnotfinded == true) {
        throw std::out_of_range("Invalid index in arrays");
    }


    return m_ptr[index];
}


template<typename T>
inline T* DynamicArray<T>::end()
{
    if (m_ptr != nullptr) {
        return (m_ptr + m_size);
    }
    
    return nullptr;

}

template<typename T>
inline T* DynamicArray<T>::begin()
{
    if (m_ptr != nullptr) {
        return m_ptr;
    }
    return nullptr;

}

template <typename T> bool DynamicArray<T>::isEmpty() {

    if (m_size <= 0) {
        return true;
    }

    return false;
  
}
    

class String {

    char* ptr = nullptr;
    size_t size = 0;

    String(const char* str) {
        size = strlen(str);
        ptr = new char[size];
        
        if (strcpy_s(ptr, size, str) == 0) {
            throw std::runtime_error("copy err");
        }
    }

    String() {
        delete[] ptr;
    }

};



template<typename T>
struct Node
{
  T data;
  Node* next;
};



template<typename T>
class Stack {


};



template<typename T>
class Queue {

};



template<typename T>
class Dequeue {

};



template<typename T>
class LinkedList {


};



template<typename T>
class DoubleLinkedList {


};


template<typename T>
class CircularLinkedList {


};

}
