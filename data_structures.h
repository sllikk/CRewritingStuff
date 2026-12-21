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
    if (m_ptr == nullptr) {
      throw std::bad_alloc();
    }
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
  void push_back(const T& element);
  void pop_back();
  bool isEmpty() {
    if (m_size <= 0) {
      return true;
    }

    return false;
  }

  T& operator[](const T& value) {
      return m_ptr[value];
  }

  DynamicArray(const DynamicArray& oth) {

  }

  DynamicArray(const DynamicArray&& oth) noexcept {

  }

  DynamicArray& operator=(const DynamicArray& other) {

    return *this;
  }

  DynamicArray&& operator=(const DynamicArray&& other) {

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

}

template <typename T> bool DynamicArray<T>::isEmpty() {


}

template <typename T>
class String {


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
